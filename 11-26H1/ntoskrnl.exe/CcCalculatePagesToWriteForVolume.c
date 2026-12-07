/*
 * XREFs of CcCalculatePagesToWriteForVolume
 * Callers:
 *     CcLazyWriteScanVolume
 *     CcNotifyExternalCachesInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall CcCalculatePagesToWriteForVolume(__int64 a1, int a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 v8; // r11
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 || a2 == 16 )
  {
    v12 = *(_QWORD *)(a1 + 992);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 992);
    if ( !v3 )
    {
      LODWORD(v12) = 0;
      return (unsigned int)v12;
    }
    v4 = *(_QWORD *)(a1 + 1000);
    v5 = *(unsigned int *)(a1 + 1040);
    v6 = 0LL;
    v7 = *(unsigned int *)(a1 + 1008);
    v8 = v3 / *(unsigned int *)(a1 + 1552);
    if ( v8 <= (unsigned int)CcMaxLazyWritePages )
    {
      v8 = *(_QWORD *)(a1 + 992);
    }
    v9 = 0LL;
    if ( v3 + v7 > v4 )
    {
      v9 = v7 + v3 - v4;
    }
    v10 = v9 + v3 - v8;
    if ( v10 > v5 )
    {
      v6 = v10 - v5;
      if ( (v10 - v5) / *(unsigned int *)(a1 + 1556) )
      {
        v6 = (v10 - v5) / *(unsigned int *)(a1 + 1556);
      }
    }
    v11 = *(_QWORD *)(a1 + 1016);
    v12 = v6 + v8;
    if ( v3 > v11 && v3 - v11 > v12 )
    {
      v12 = v3 - v11;
    }
    if ( v12 > v3 )
    {
      v12 = v3;
    }
  }
  if ( v12 > 0xFFFFFFFF )
  {
    LODWORD(v12) = -1;
  }
  return (unsigned int)v12;
}
