/*
 * XREFs of ?BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z @ 0x180565D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImeWindowChangedSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeWindowChangedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805654E0 (--$As@UIImeWindowChangedSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$As@UITfIntegratableCandidateListUIElement@@@?$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfIntegratableCandidateListUIElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180565588 (--$As@UITfIntegratableCandidateListUIElement@@@-$ComPtr@UITfCandidateListUIElement@@@WRL@Microso.c)
 *     ?_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180568C3C (-_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImeEventHelper::BeginUIElement(CImeEventHelper *this, unsigned int a2, int *a3)
{
  CImeEventHelper *v3; // r14
  const struct _GUID *v7; // r8
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int Data1; // ecx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void *v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h] BYREF
  GUID v18; // [rsp+40h] [rbp-20h] BYREF

  v3 = (CImeEventHelper *)((char *)this - 24);
  *a3 = 1;
  if ( (*(int (__fastcall **)(char *, int *))(*((_QWORD *)this - 3) + 88LL))((char *)this - 24, &v17) >= 0 && v17 == 1 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( (int)CImeEventHelper::_GetUIElement(v3, a2, v7, &v15) >= 0 )
    {
      if ( *((_BYTE *)this + 128) )
        *a3 = 0;
      if ( !*((_QWORD *)this + 13) )
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)this + 13,
          (__int64 *)&v15);
        *((_WORD *)this + 146) = 0;
        *((_BYTE *)this + 288) = 0;
        *((_DWORD *)this + 71) = a2;
        *((_BYTE *)this + 129) = 0;
        if ( !*((_BYTE *)this + 128)
          || (int)Microsoft::WRL::ComPtr<ITfCandidateListUIElement>::As<ITfIntegratableCandidateListUIElement>(
                    (_QWORD *)this + 13,
                    (__int64 *)this + 14) < 0
          || (v8 = (__int64 *)*((_QWORD *)this + 14),
              v9 = *v8,
              v18 = GUID_INTEGRATIONSTYLE_SEARCHBOX,
              (*(int (__fastcall **)(__int64 *, GUID *))(v9 + 24))(v8, &v18) < 0) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
        }
        if ( !*((_BYTE *)this + 128)
          && ((*(unsigned int (__fastcall **)(CImeEventHelper *))(*(_QWORD *)v3 + 48LL))(v3) || !*((_QWORD *)this + 12)) )
        {
          v14 = 0LL;
          *((_QWORD *)this + 33) = 0LL;
          *((_QWORD *)this + 34) = 0LL;
          v10 = *((_QWORD *)this + 10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, &v14) >= 0
            && (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v14 + 40LL))(v14, &v18) >= 0 )
          {
            Data1 = v18.Data1;
            v12 = *(_DWORD *)&v18.Data4[4];
            *((_DWORD *)this + 66) = v18.Data1;
            *((_DWORD *)this + 67) = v12;
            *((_DWORD *)this + 68) = Data1;
            *((_DWORD *)this + 69) = v12;
          }
          v16 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeWindowChangedSink>((_QWORD *)this + 15, &v16) >= 0 )
          {
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 24LL))(v16, (char *)this + 264);
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 32LL))(v16, (char *)this + 264);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  return 0LL;
}
