/*
 * XREFs of ?v_GetResults@CContactPickerController@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043F210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactPickerController::v_GetResults(
        CContactPickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v5 = *((_QWORD *)this + 31);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v5 + 64LL))(
         v5,
         &v8);
  if ( v6 >= 0 )
    v6 = (**v8)(v8, a2, a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
