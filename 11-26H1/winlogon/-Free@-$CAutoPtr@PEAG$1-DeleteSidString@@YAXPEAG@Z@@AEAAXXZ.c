/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x14004504C
 * Callers:
 *     GetUserStateKeyName @ 0x1400A4888 (GetUserStateKeyName.c)
 * Callees:
 *     ?DeleteSidString@@YAXPEAG@Z @ 0x140052FB8 (-DeleteSidString@@YAXPEAG@Z.c)
 */

void __fastcall CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(unsigned __int16 **a1)
{
  unsigned __int16 *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DeleteSidString(v2);
    *a1 = 0LL;
  }
}
