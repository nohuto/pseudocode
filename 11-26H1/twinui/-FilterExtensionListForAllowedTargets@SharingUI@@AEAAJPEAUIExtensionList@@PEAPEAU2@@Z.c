/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18030E848
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180310AD8 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180310CB4 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180310E70 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     _lambda_5ef82f1341bec660ac8d1a696de4a81a_::_lambda_5ef82f1341bec660ac8d1a696de4a81a_ @ 0x18030D980 (_lambda_5ef82f1341bec660ac8d1a696de4a81a_--_lambda_5ef82f1341bec660ac8d1a696de4a81a_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  __int64 *v3; // r10
  __int64 v4; // rax
  __int64 v5; // r9
  __int128 v7; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall **v9)(); // [rsp+38h] [rbp-80h] BYREF
  __int128 v10; // [rsp+40h] [rbp-78h]
  __int64 (__fastcall ***v11)(); // [rsp+A0h] [rbp-18h]
  char v12; // [rsp+C8h] [rbp+10h] BYREF

  v12 = 0;
  lambda_5ef82f1341bec660ac8d1a696de4a81a_::_lambda_5ef82f1341bec660ac8d1a696de4a81a_((__int64)&v7, &v12, (__int64)this);
  v9 = off_180404078;
  v11 = &v9;
  v4 = *v3;
  v10 = v7;
  return (*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64))(v4 + 32))(v3, v8, v5);
}
