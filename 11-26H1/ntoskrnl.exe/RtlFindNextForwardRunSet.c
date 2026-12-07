/*
 * XREFs of RtlFindNextForwardRunSet
 * Callers:
 *     HvpResetPageProtection
 *     RtlpFcDrainDelayedUsageReportBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFindNextForwardRunSet(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // r11d
  unsigned int v5; // r9d
  __int64 v7; // rdi
  unsigned int *v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned int i; // r8d
  __int64 v11; // rcx
  int j; // eax
  unsigned int *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // r11d

  v3 = *(_DWORD *)a1;
  v4 = 0;
  v5 = a2;
  if ( *(_DWORD *)a1 > a2 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned int *)(v7 + 4 * ((unsigned __int64)a2 >> 5));
    v9 = v7 + 4 * ((unsigned __int64)(v3 - 1) >> 5);
    for ( i = *v8 & (-1 << (v5 & 0x1F)); !i; i = *v8 )
    {
      if ( (unsigned __int64)++v8 > v9 )
      {
        goto LABEL_17;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v11, i);
    v5 = v11 + 32 * (((__int64)v8 - v7) >> 2);
    if ( v5 > v3 )
    {
LABEL_17:
      v5 = v3;
      goto LABEL_15;
    }
    for ( j = i | ((1 << v11) - 1); ; j = *v8 )
    {
      v14 = (unsigned int)~j;
      if ( (_DWORD)v14 )
      {
        _BitScanForward64(&v14, v14);
        goto LABEL_12;
      }
      v13 = v8++;
      if ( (unsigned __int64)v8 > v9 )
      {
        break;
      }
    }
    LODWORD(v14) = 32;
    v8 = v13;
LABEL_12:
    v15 = v3;
    if ( 32 * (unsigned int)(((__int64)v8 - v7) >> 2) + (unsigned int)v14 <= v3 )
    {
      v15 = 32 * (((__int64)v8 - v7) >> 2) + v14;
    }
    v4 = v15 - v5;
  }
LABEL_15:
  *a3 = v5;
  return v4;
}
