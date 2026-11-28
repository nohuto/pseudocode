/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  IShellItem *v8; // rcx
  __int64 v9; // rdi
  int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this + 20) + 32LL))((char *)this + 160, &v11);
  if ( v6 >= 0 )
  {
    if ( *((_BYTE *)this + 1424) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
      v6 = (*(__int64 (__fastcall **)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*((_QWORD *)this - 5) + 224LL))(
             (char *)this - 40,
             &v12);
      if ( v6 >= 0 )
        v6 = (**v12)(v12, a2, a3);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
      return (unsigned int)v6;
    }
    switch ( v11 )
    {
      case 0:
        v12 = 0LL;
        v9 = *((_QWORD *)this + 31);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v9 + 64LL))(
               v9,
               &v12);
        if ( v6 >= 0 )
          v6 = (**v12)(v12, a2, a3);
        goto LABEL_18;
      case 1:
        v8 = (IShellItem *)*((_QWORD *)this + 44);
        if ( v8 )
          return (unsigned int)SHCreateShellItemArrayFromShellItem(v8, a2, a3);
        else
          return (unsigned int)CoCreateInstance(&CLSID_ShellItemArray, 0LL, 1u, a2, a3);
      case 3:
        if ( *((_QWORD *)this + 46) )
          return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 46))(
                                 *((_QWORD *)this + 46),
                                 a2,
                                 a3);
        v6 = -2147024875;
        break;
    }
  }
  return (unsigned int)v6;
}
