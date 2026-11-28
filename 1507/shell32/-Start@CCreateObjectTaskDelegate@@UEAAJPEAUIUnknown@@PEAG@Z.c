/*
 * XREFs of ?Start@CCreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x1803B6D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CCreateObjectTaskDelegate::Start(
        CCreateObjectTaskDelegate *this,
        struct IUnknown *a2,
        unsigned __int16 *a3)
{
  LPVOID *ppv; // rdi
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 16);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 2);
  result = CoCreateInstance(&CLSID_CreateObjectTaskServer, 0LL, 4u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, unsigned __int16 *))(*(_QWORD *)*ppv + 24LL))(
             *ppv,
             a2,
             a3);
  return result;
}
