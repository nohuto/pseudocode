/*
 * XREFs of ValidateCoordinatedDependencyOptionsProcessor
 * Callers:
 *     ValidateCoordinatedDependencyOptions
 * Callees:
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall ValidateCoordinatedDependencyOptionsProcessor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v5; // rbx
  _DWORD *v7; // r8
  unsigned int v8; // r11d
  unsigned int v9; // r10d
  __int64 v10; // rax
  USHORT v11; // r9
  int v13; // [rsp+20h] [rbp-48h]

  v5 = *(_QWORD *)(a3 + 16);
  KeAddProcessorAffinityEx(a4, *(unsigned int *)(v5 + 56));
  v7 = *(_DWORD **)(v5 + 1144);
  v8 = *(_DWORD *)(a3 + 12);
  v9 = 0;
  *a5 = 0;
  while ( v9 < v8 )
  {
    v10 = *(unsigned __int8 *)(a3 + 4LL * v9 + 24);
    if ( (unsigned int)v10 >= *v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 97;
LABEL_13:
        WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->AutoLogContext, v9, (__int64)v7, v11, v13);
      }
      return 3221225485LL;
    }
    if ( *(_BYTE *)(a3 + 4LL * v9 + 27) )
    {
      if ( (v7[3 * v10 + 1] & 0x80u) != 0 )
      {
        *a5 = 1;
      }
      if ( !*(_BYTE *)(a3 + 4LL * v9 + 25) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = 98;
          goto LABEL_13;
        }
        return 3221225485LL;
      }
    }
    ++v9;
  }
  return 0LL;
}
