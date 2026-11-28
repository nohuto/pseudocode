/*
 * XREFs of ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801EE200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Z @ 0x1800185AC (--4-$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall CImmersiveShellComponent::QueryService(
        CImmersiveShellComponent *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v4; // rdi
  int v9; // ebx
  __int64 v10; // rax
  _QWORD *i; // rdx
  __int64 v12; // rcx
  __int64 v14; // rbx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)((char *)this - 8);
  v9 = (*(__int64 (__fastcall **)(char *, const struct _GUID *, const struct _GUID *, void **))(*((_QWORD *)this - 1)
                                                                                              + 72LL))(
         (char *)this - 8,
         a2,
         a3,
         a4);
  if ( v9 < 0 )
  {
    v10 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      for ( i = (_QWORD *)v4[2]; ; i += 4 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *i;
        if ( *(_QWORD *)&a2->Data1 == *i )
          v12 = *(_QWORD *)a2->Data4 - i[1];
        if ( !v12 )
          break;
        if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 2) )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, const struct _GUID *, void **))(*v4 + 96LL))(
                                 v4,
                                 a2,
                                 a3,
                                 a4);
      }
      v14 = *(_QWORD *)(32 * v10 + *((_QWORD *)this + 1) + 16);
      v15 = v14;
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
      else
      {
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::CConnectionNetworkProfileItemSetting>::operator=(
          &v15,
          (__int64)v4);
        v14 = v15;
      }
      v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    else
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, const struct _GUID *, void **))(*v4 + 96LL))(
                             v4,
                             a2,
                             a3,
                             a4);
    }
  }
  return (unsigned int)v9;
}
