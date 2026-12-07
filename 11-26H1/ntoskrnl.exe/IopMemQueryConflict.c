/*
 * XREFs of IopMemQueryConflict
 * Callers:
 *     <none>
 * Callees:
 *     ArbQueryConflict
 *     IopIsPciRootBus
 */

__int64 __fastcall IopMemQueryConflict(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  NTSTATUS IsPciRootBus; // r10d
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r11
  unsigned __int64 v9; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v11; // rax
  bool v12; // cf
  char v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  result = ArbQueryConflict(a1, a2);
  if ( (int)result >= 0 )
  {
    IsPciRootBus = IopIsPciRootBus(*(PDEVICE_OBJECT *)a2, &v13);
    if ( IsPciRootBus >= 0 && v13 )
    {
      v5 = **(_DWORD **)(a2 + 16);
      if ( v5 )
      {
        v6 = 0LL;
        v7 = ArbMmConfigRange;
        v8 = **(_QWORD **)(a2 + 24);
        while ( !v7 )
        {
LABEL_17:
          v6 = (unsigned int)(v6 + 1);
LABEL_18:
          if ( (unsigned int)v6 >= v5 )
          {
            goto LABEL_19;
          }
        }
        v9 = *(_QWORD *)(v8 + 24 * v6 + 8);
        for ( i = v7 + 8; ; i += 32LL )
        {
          if ( i >= 32 * (unsigned __int64)*(unsigned int *)(v7 + 4) + v7 + 8 )
          {
            goto LABEL_17;
          }
          if ( ((*(_BYTE *)(i + 1) - 3) & 0xFB) == 0 )
          {
            v11 = *(_QWORD *)(i + 16);
            v12 = v9 < v11;
            if ( v9 > v11 )
            {
              if ( *(_QWORD *)(i + 24) < v9 )
              {
                continue;
              }
              v12 = v9 < v11;
            }
            if ( !v12 || *(_QWORD *)(v8 + 24 * v6 + 16) >= v11 )
            {
              *(_OWORD *)(v8 + 24 * v6) = *(_OWORD *)(v8 + 24LL * --v5);
              *(_QWORD *)(v8 + 24 * v6 + 16) = *(_QWORD *)(v8 + 24LL * v5 + 16);
              goto LABEL_18;
            }
          }
        }
      }
LABEL_19:
      **(_DWORD **)(a2 + 16) = v5;
      return (unsigned int)IsPciRootBus;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
