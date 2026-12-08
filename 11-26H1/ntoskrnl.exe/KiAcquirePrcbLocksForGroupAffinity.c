/*
 * XREFs of KiAcquirePrcbLocksForGroupAffinity
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeYieldProcessorEx
 */

void __fastcall KiAcquirePrcbLocksForGroupAffinity(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int16 v2; // si
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  unsigned __int16 *v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+32h] [rbp-16h]
  __int16 v8; // [rsp+36h] [rbp-12h]
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+70h] [rbp+28h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(_WORD *)(a1 + 8);
  while ( v1 )
  {
    v7 = 0;
    v8 = 0;
    v3 = 0LL;
    v9.Value = 0;
    v5[0] = 0LL;
    v6 = v2;
    v5[1] = (unsigned __int16 *)v1;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v9, v5) )
    {
      if ( !v3 || KiProcessorBlock[v9.Value] < v3 )
      {
        v3 = KiProcessorBlock[v9.Value];
      }
    }
    v4 = ~*(_QWORD *)(v3 + 200);
    v9.Value = 0;
    v1 &= v4;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(_QWORD *)(v3 + 48) );
    }
  }
}
