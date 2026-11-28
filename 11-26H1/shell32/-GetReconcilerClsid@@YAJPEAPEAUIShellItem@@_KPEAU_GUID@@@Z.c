/*
 * XREFs of ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180543BBC
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803BF500 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C18D8 (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180544194 (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

int __fastcall GetReconcilerClsid(struct IShellItem **a1, unsigned __int64 a2, struct _GUID *a3)
{
  int result; // eax
  GUID v7; // xmm6
  unsigned __int64 i; // rbx
  struct IShellItem *v9; // rcx
  GUID Buf1; // [rsp+20h] [rbp-58h] BYREF
  GUID Buf2; // [rsp+30h] [rbp-48h] BYREF

  result = -2147024809;
  v7 = GUID_NULL;
  *a3 = GUID_NULL;
  if ( a2 )
  {
    result = 0;
    Buf1 = GUID_NULL;
    for ( i = 0LL; ; ++i )
    {
      while ( 1 )
      {
        if ( i >= a2 )
        {
          *a3 = v7;
          return result;
        }
        v9 = a1[i];
        Buf2 = 0LL;
        result = _GetReconcilerCLSIDForItem(v9, &Buf2);
        if ( result >= 0 )
          break;
LABEL_7:
        ++i;
        if ( result )
          return result;
      }
      if ( !i )
      {
        v7 = Buf2;
        Buf1 = Buf2;
        goto LABEL_7;
      }
      result = memcmp_0(&Buf1, &Buf2, 0x10uLL);
      if ( result )
        return -2147467262;
    }
  }
  return result;
}
