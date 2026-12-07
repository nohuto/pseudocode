/*
 * XREFs of KiGetNumberOfActiveSubNodes
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     KeEnumerateNextNodeInSystem
 */

__int64 KiGetNumberOfActiveSubNodes()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  unsigned int v2; // edx
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+28h] [rbp-18h]
  unsigned __int64 v9; // [rsp+50h] [rbp+10h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v0 = 0;
  KeEnumerateNextNodeInSystem((unsigned __int16 *)&v7, (__int64 *)&v9);
  v1 = v9;
  v2 = 0;
  v8 = v9;
  while ( 1 )
  {
    v9 = 0LL;
    v3 = 0LL;
    while ( 1 )
    {
      v4 = v2;
      if ( v2 < *(_DWORD *)(v1 + 48) )
      {
        break;
      }
      if ( (int)KeEnumerateNextNodeInSystem((unsigned __int16 *)&v7, (__int64 *)&v9) < 0 )
      {
        v2 = DWORD2(v8);
        v1 = v8;
        goto LABEL_6;
      }
      v1 = v9;
      v2 = 0;
      v8 = v9;
    }
    v6 = *(_QWORD *)(v1 + 32);
    ++v2;
    DWORD2(v8) = v4 + 1;
    v3 = *(_QWORD *)(v6 + 8 * v4);
LABEL_6:
    if ( !v3 )
    {
      return v0;
    }
    ++v0;
  }
}
