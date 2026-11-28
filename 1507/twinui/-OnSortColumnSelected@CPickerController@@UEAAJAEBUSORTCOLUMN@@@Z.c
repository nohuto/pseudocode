/*
 * XREFs of ?OnSortColumnSelected@CPickerController@@UEAAJAEBUSORTCOLUMN@@@Z @ 0x180417850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::OnSortColumnSelected(CPickerController *this, const struct SORTCOLUMN *a2)
{
  char *v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 102);
  v3 = (char *)this + 1124;
  *(struct SORTCOLUMN *)((char *)this + 1124) = *a2;
  v4 = *((_QWORD *)this + 89);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 48LL))(*((_QWORD *)this + 89));
  v7 = 0LL;
  v5 = *((_QWORD *)this + 72);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 136LL))(
         v5,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v7) >= 0
    && (*(int (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v7 + 216LL))(v7, v3, 1LL) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 81) + 40LL))(*((_QWORD *)this + 81), v3);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  return 0LL;
}
