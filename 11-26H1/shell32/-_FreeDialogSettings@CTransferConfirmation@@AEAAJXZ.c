/*
 * XREFs of ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1800AD1AC
 * Callers:
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x180381968 (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803820F0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180385830 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1800AD2AC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18022BDDC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_FreeDialogSettings(CTransferConfirmation *this)
{
  char *v2; // rsi
  __int64 i; // rdi
  void *v4; // rcx
  HICON v5; // rcx
  __int64 result; // rax

  *((_DWORD *)this + 83) = 16896;
  *((_DWORD *)this + 45) = 0;
  v2 = (char *)this + 344;
  for ( i = 0LL; i != 2; ++i )
    ConfirmationUIUtils::CConfirmItemInfo::Clear((ConfirmationUIUtils::CConfirmItemInfo *)&v2[48 * i]);
  v4 = (void *)*((_QWORD *)this + 27);
  *((_DWORD *)this + 110) = 0;
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 27) = 0LL;
  }
  v5 = (HICON)*((_QWORD *)this + 30);
  if ( v5 )
  {
    DestroyIcon(v5);
    *((_QWORD *)this + 30) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 280);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 38);
  result = 0LL;
  *((_DWORD *)this + 56) = 0;
  return result;
}
