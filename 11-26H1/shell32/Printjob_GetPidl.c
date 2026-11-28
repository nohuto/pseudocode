/*
 * XREFs of Printjob_GetPidl @ 0x1802D2CA8
 * Callers:
 *     SHELL32_Printjob_GetPidl @ 0x18035A140 (SHELL32_Printjob_GetPidl.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall Printjob_GetPidl(__int64 a1, __int64 a2)
{
  LPITEMIDLIST v2; // rdi
  __int64 v4; // xmm0_8
  int v5; // eax
  LPCITEMIDLIST pidl1; // [rsp+30h] [rbp-30h] BYREF
  ITEMIDLIST pidl2[8]; // [rsp+38h] [rbp-28h] BYREF

  v2 = 0LL;
  pidl1 = 0LL;
  if ( (int)ParsePrinterNameEx(a1, &pidl1, 1LL, 0LL, 0) >= 0 )
  {
    memset(pidl2, 0, sizeof(pidl2));
    pidl2[0].mkid.cb = 22;
    if ( a2 )
    {
      v4 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)pidl2[0].mkid.abID = *(_QWORD *)a2;
      v5 = *(_DWORD *)(a2 + 16);
      *(_QWORD *)((char *)&pidl2[3].mkid.cb + 1) = v4;
    }
    else
    {
      v5 = 0;
      *(_OWORD *)pidl2[0].mkid.abID = 0LL;
    }
    *(_DWORD *)&pidl2[6].mkid.cb = v5;
    *(USHORT *)((char *)&pidl2[7].mkid.cb + 1) = 0;
    v2 = ILCombine(pidl1, pidl2);
    ILFree((LPITEMIDLIST)pidl1);
  }
  return v2;
}
