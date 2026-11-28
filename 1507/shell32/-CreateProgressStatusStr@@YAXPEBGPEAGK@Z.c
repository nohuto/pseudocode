/*
 * XREFs of ?CreateProgressStatusStr@@YAXPEBGPEAGK@Z @ 0x18047F4C8
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047F5D0 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CreateProgressStatusStr(const unsigned __int16 *a1, char *a2)
{
  char *v3; // rbx

  v3 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 5971LL, a1);
  if ( v3 )
  {
    StringCchCopyW(a2, 260LL, v3);
    LocalFree(v3);
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
}
