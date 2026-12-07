/*
 * XREFs of HwDebugInitializeRegister
 * Callers:
 *     HwDebugCreateRegisterGroup
 * Callees:
 *     <none>
 */

__int64 __fastcall HwDebugInitializeRegister(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  unsigned int v4; // eax
  unsigned int v5; // edx
  __int64 v6; // r10
  char v7; // cl

  __readmsr(*(_DWORD *)(a1 + 8));
  v3 = 0LL;
  v4 = *(unsigned __int8 *)(a1 + 16);
  if ( (_BYTE)v4 )
  {
    v5 = 0;
    v6 = *(_QWORD *)(a1 + 24);
    do
    {
      v7 = *(_BYTE *)(v6 + 16LL * v5 + 8);
      if ( v7 == 64 )
      {
        v3 = -1LL;
      }
      else
      {
        v3 |= ((1LL << v7) - 1) << *(_BYTE *)(v6 + 16LL * v5 + 9);
      }
      ++v5;
    }
    while ( v5 < v4 );
  }
  *(_QWORD *)(a2 + 8) = v3;
  return 0LL;
}
