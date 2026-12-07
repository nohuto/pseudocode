/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ
 * Callers:
 *     GetUserStateKeyName
 * Callees:
 *     ?DeleteSidString@@YAXPEAG@Z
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
