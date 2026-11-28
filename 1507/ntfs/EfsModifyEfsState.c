/*
 * XREFs of EfsModifyEfsState @ 0x1C01E8678
 * Callers:
 *     EfsFileControl @ 0x1C01E5BF0 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C01E1200 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01E1248 (NtOfsMarkFileModified.c)
 *     EfsSetEfsStreamInfo @ 0x1C01E6580 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C01E92D0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3)
{
  int EfsData; // ebx
  __int64 *v7; // r14
  int v9; // [rsp+54h] [rbp-44h] BYREF
  BOOL v10; // [rsp+58h] [rbp-40h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h] BYREF
  PVOID P; // [rsp+68h] [rbp-30h]
  __int64 *v13; // [rsp+70h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+20h] BYREF

  v11 = 0LL;
  P = 0LL;
  v10 = 0;
  v9 = 0;
  v13 = 0LL;
  v14 = 0;
  EfsData = EfsReadEfsData(a2, a3, (__int64)&v9);
  if ( EfsData >= 0 )
  {
    if ( v9 == 0x10000 )
    {
      EfsData = EfspGetEfsStreamForWrite(P, v10, &v13, &v14);
      if ( EfsData >= 0 )
      {
        v10 = a1 == 6;
        v7 = v13;
        EfsData = EfsSetEfsStreamInfo((__int64)v13, v14, 5, (__int64)&v10, 4);
        if ( EfsData >= 0 )
        {
          EfsData = NtOfsCreateAttributeEx(a3, a2, &DestinationString, 256, 2, 1, (PSLIST_ENTRY *)&v11);
          if ( EfsData >= 0 )
          {
            NtOfsPutData(a3, v11, 0LL, v14, v7);
            NtOfsFlushAttribute(a3, v11, 0);
            NtOfsMarkFileModified(a3, a2);
          }
        }
      }
    }
    else
    {
      EfsData = -1073741595;
    }
  }
  if ( v11 )
    NtfsDecrementCloseCounts(a3, v11, 0, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)EfsData;
}
