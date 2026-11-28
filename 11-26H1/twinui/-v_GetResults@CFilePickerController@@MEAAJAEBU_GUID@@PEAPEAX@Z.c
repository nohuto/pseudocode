/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C1BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const struct _GUID *a2, void **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 (__fastcall *v12)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, const struct _GUID *, void **); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v15 = 0;
  v6 = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 6) + 32LL))((char *)this + 48, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    if ( v15 < 2 )
    {
      v12 = *(__int64 (__fastcall **)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*((_QWORD *)this - 6) + 232LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v11 = v12((char *)this - 48, &v16);
      v7 = v11;
      if ( v11 < 0 )
      {
        v10 = 167LL;
        goto LABEL_13;
      }
      v11 = (**v16)(v16, a2, a3);
      v7 = v11;
      if ( v11 < 0 )
      {
        v10 = 168LL;
        goto LABEL_13;
      }
    }
    else if ( v15 == 3 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
      if ( !v8 )
      {
        v7 = -2147024875;
        v9 = 2147942421LL;
        v10 = 175LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)v9);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        return v7;
      }
      v11 = (**v8)(v8, a2, a3);
      v7 = v11;
      if ( v11 < 0 )
      {
        v10 = 177LL;
LABEL_13:
        v9 = (unsigned int)v11;
        goto LABEL_14;
      }
    }
    v7 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA0,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
