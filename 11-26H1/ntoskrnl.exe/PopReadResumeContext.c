/*
 * XREFs of PopReadResumeContext
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopReadPagesFromHiberFile
 *     RtlULongLongMult
 *     RtlULongLongToULong
 */

__int64 __fastcall PopReadResumeContext(_DWORD *a1, _QWORD *a2)
{
  _DWORD *v2; // rdi
  int v5; // eax
  unsigned int *v6; // rsi
  int PagesFromHiberFile; // ebx
  int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // r9
  __int64 v11; // r10
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  ULONGLONG pullResult; // [rsp+28h] [rbp-8h] BYREF
  ULONG pulResult; // [rsp+70h] [rbp+40h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0LL;
  P = 0LL;
  v16 = 0LL;
  pullResult = 0LL;
  pulResult = 0;
  v5 = PopReadPagesFromHiberFile(0LL, 1u, &P);
  v6 = (unsigned int *)P;
  PagesFromHiberFile = v5;
  if ( v5 >= 0 )
  {
    v8 = *(_DWORD *)P;
    if ( *(_DWORD *)P
      && v8 != 1380075848
      && v8 != 1381258066
      && v8 != 1162559831
      && v8 != 1347113538
      && v8 != 1297239880 )
    {
      goto LABEL_8;
    }
    v9 = *((_DWORD *)P + 286);
    if ( !v9 )
    {
      goto LABEL_8;
    }
    PagesFromHiberFile = PopReadPagesFromHiberFile(2LL, v9, (PVOID *)&v16);
    if ( PagesFromHiberFile >= 0 )
    {
      PagesFromHiberFile = RtlULongLongMult(v6[286], 0x1000uLL, &pullResult);
      if ( PagesFromHiberFile >= 0 )
      {
        v2 = v16;
        if ( *v16 == 1 && v16[1] <= pullResult )
        {
          PagesFromHiberFile = RtlULongLongToULong(48LL * v16[2], &pulResult);
          if ( PagesFromHiberFile < 0 )
          {
            goto LABEL_18;
          }
          if ( pulResult <= (unsigned int)v10 )
          {
            memset_0((char *)v2 + v10, 0, v11 - v10);
            *a1 = v2[1];
            *a2 = v2;
            goto LABEL_18;
          }
        }
LABEL_8:
        PagesFromHiberFile = -1073741271;
        goto LABEL_18;
      }
    }
    v2 = v16;
  }
LABEL_18:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, ' meM');
  }
  if ( PagesFromHiberFile < 0 )
  {
    if ( v2 )
    {
      ExFreePoolWithTag(v2, ' meM');
    }
    *a2 = 0LL;
    *a1 = 0;
  }
  return (unsigned int)PagesFromHiberFile;
}
