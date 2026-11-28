/*
 * XREFs of ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180033368
 * Callers:
 *     SHRegOpenUSKeyW @ 0x18000E370 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall _PrivOpenNonRelativeUSKeyW(const unsigned __int16 *a1, unsigned int a2, int a3, struct tagUSKEY *a4)
{
  __int64 result; // rax

  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a2;
  if ( (int)StringCchCopyW((unsigned __int16 *)a4 + 16, 256LL, a1) < 0 )
    return 111LL;
  if ( a3 )
  {
    result = RegOpenKeyExInternalW(-2147483646LL, a1, 0LL, a2, (char *)a4 + 16, 0LL);
    *((_QWORD *)a4 + 1) = -2147483647LL;
  }
  else
  {
    result = RegOpenKeyExInternalW(-2147483647LL, a1, 0LL, a2, a4, 0LL);
    *((_QWORD *)a4 + 3) = -2147483646LL;
    if ( (_DWORD)result == 2 )
    {
      result = RegOpenKeyExInternalW(-2147483646LL, a1, 0LL, a2, (char *)a4 + 16, 0LL);
      *((_QWORD *)a4 + 3) = 0LL;
    }
  }
  return result;
}
