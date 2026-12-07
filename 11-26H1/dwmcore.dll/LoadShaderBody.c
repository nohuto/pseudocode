/*
 * XREFs of LoadShaderBody
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callees:
 *     ?GetFragmentsModuleNoRef@CShaderLinkingGraphBuilder@@SAJW4D3DShaderProfileVersion@@PEAPEAUID3D11Module@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LoadShaderBody(
        _BYTE *a1,
        __int64 a2,
        struct ID3D11Module *a3,
        unsigned int a4,
        __int64 a5,
        struct ID3D11Module **a6)
{
  char v8; // cl
  signed __int32 FragmentsModuleNoRef; // eax
  unsigned __int32 v11; // ebx
  HRESULT v12; // eax
  struct ID3D11Module *v13; // rbx
  HRESULT (__stdcall *CreateInstance)(ID3D11Module *, LPCSTR, struct ID3D11ModuleInstance **); // rdi
  signed __int32 v15; // eax
  __int16 v16; // cx
  signed __int32 v17; // eax
  struct ID3D11Module *v18; // rcx
  struct ID3D11Module *v19; // rcx
  struct ID3D11Module *v20; // rcx
  struct ID3D11Module *v22; // rcx
  struct ID3D11Module *v23; // rdi
  unsigned int v24; // ebx
  struct ID3D11Module *ppModule; // [rsp+60h] [rbp+30h] BYREF
  struct ID3D11Module *v26; // [rsp+70h] [rbp+40h] BYREF

  v26 = a3;
  v8 = a1[84];
  ppModule = 0LL;
  v26 = 0LL;
  FragmentsModuleNoRef = CShaderLinkingGraphBuilder::GetFragmentsModuleNoRef(v8, &v26);
  v11 = FragmentsModuleNoRef;
  if ( FragmentsModuleNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, FragmentsModuleNoRef, 0x37Eu, 0LL);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 16) )
    {
      v23 = v26;
      if ( ppModule == v26 )
      {
        goto LABEL_11;
      }
      if ( v26 )
      {
        ((void (__fastcall *)(struct ID3D11Module *))v26->lpVtbl->AddRef)(v26);
      }
      v18 = ppModule;
      ppModule = v23;
      if ( !v18 )
      {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppModule);
    v12 = D3DLoadModule(*(LPCVOID *)(a2 + 24), *(_QWORD *)(a2 + 16), &ppModule);
    v11 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x385u, 0LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
    }
    else
    {
      v13 = ppModule;
      CreateInstance = ppModule->lpVtbl->CreateInstance;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      v15 = ((__int64 (__fastcall *)(struct ID3D11Module *, __int64, struct ID3D11Module **))CreateInstance)(
              v13,
              a5,
              &v26);
      v11 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x386u, 0LL);
      }
      else
      {
        ((void (__fastcall *)(struct ID3D11Module *, _QWORD, _QWORD, _QWORD))v26->lpVtbl->CreateInstance)(
          v26,
          0LL,
          0LL,
          a4);
        ((void (__fastcall *)(struct ID3D11Module *, __int64, __int64, _QWORD))v26->lpVtbl->CreateInstance)(
          v26,
          1LL,
          1LL,
          0LL);
        v16 = *(_WORD *)(a2 + 44);
        if ( (v16 & 0xFF00) == 0x200 )
        {
          v24 = (unsigned __int8)v16;
          ((void (__fastcall *)(struct ID3D11Module *, _QWORD, _QWORD, __int64))v26->lpVtbl[1].AddRef)(
            v26,
            (unsigned __int8)v16,
            (unsigned __int8)v16,
            1LL);
          ((void (__fastcall *)(struct ID3D11Module *, _QWORD, _QWORD, __int64))v26->lpVtbl[1].CreateInstance)(
            v26,
            v24,
            v24,
            1LL);
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, struct ID3D11Module *))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1, v26);
        v11 = v17;
        if ( v17 >= 0 )
        {
          v18 = v26;
          if ( !v26 )
          {
LABEL_11:
            v19 = ppModule;
            ppModule = 0LL;
            *a6 = v19;
            goto LABEL_12;
          }
          v26 = 0LL;
LABEL_10:
          ((void (__fastcall *)(struct ID3D11Module *))v18->lpVtbl->Release)(v18);
          goto LABEL_11;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x3A1u, 0LL);
      }
      v22 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        ((void (__fastcall *)(struct ID3D11Module *))v22->lpVtbl->Release)(v22);
      }
    }
  }
LABEL_12:
  v20 = ppModule;
  if ( ppModule )
  {
    ppModule = 0LL;
    ((void (__fastcall *)(struct ID3D11Module *))v20->lpVtbl->Release)(v20);
  }
  return v11;
}
