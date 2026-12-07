/*
 * XREFs of UseFragmentsModuleNoRef
 * Callers:
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 * Callees:
 *     ?GetFragmentsModuleNoRef@CShaderLinkingGraphBuilder@@SAJW4D3DShaderProfileVersion@@PEAPEAUID3D11Module@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UseLibrary@CShaderLinkingGraphBuilder@@QEAAJPEAUID3D11ModuleInstance@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UseFragmentsModuleNoRef(CShaderLinkingGraphBuilder *this, unsigned int a2, struct ID3D11Module **a3)
{
  signed __int32 FragmentsModuleNoRef; // eax
  unsigned __int32 v7; // ebx
  struct ID3D11Module *v8; // rsi
  HRESULT (__stdcall *CreateInstance)(ID3D11Module *, LPCSTR, struct ID3D11ModuleInstance **); // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  struct ID3D11ModuleInstance *v12; // rcx
  unsigned int v14; // [rsp+20h] [rbp-10h]
  struct ID3D11ModuleInstance *v15; // [rsp+60h] [rbp+30h] BYREF
  struct ID3D11Module *v16; // [rsp+78h] [rbp+48h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  FragmentsModuleNoRef = CShaderLinkingGraphBuilder::GetFragmentsModuleNoRef(*((_BYTE *)this + 84), &v16);
  v7 = FragmentsModuleNoRef;
  if ( FragmentsModuleNoRef < 0 )
  {
    v14 = 30;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, FragmentsModuleNoRef, v14, 0LL);
    goto LABEL_8;
  }
  v8 = v16;
  CreateInstance = v16->lpVtbl->CreateInstance;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  v10 = ((__int64 (__fastcall *)(struct ID3D11Module *, const char *, struct ID3D11ModuleInstance **))CreateInstance)(
          v8,
          word_1802F709A,
          &v15);
  v7 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x1Fu, 0LL);
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, _QWORD, _QWORD, __int64))v15->lpVtbl->BindResource)(
            v15,
            0LL,
            0LL,
            4LL);
    v7 = v11;
    if ( v11 >= 0 )
    {
      FragmentsModuleNoRef = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, _QWORD, _QWORD, __int64))v15->lpVtbl->BindSampler)(
                               v15,
                               0LL,
                               0LL,
                               4LL);
      v7 = FragmentsModuleNoRef;
      if ( FragmentsModuleNoRef < 0 )
      {
        v14 = 35;
      }
      else
      {
        FragmentsModuleNoRef = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, _QWORD, _QWORD, _QWORD))v15->lpVtbl->BindConstantBuffer)(
                                 v15,
                                 0LL,
                                 0LL,
                                 a2);
        v7 = FragmentsModuleNoRef;
        if ( FragmentsModuleNoRef < 0 )
        {
          v14 = 44;
        }
        else
        {
          FragmentsModuleNoRef = ((__int64 (__fastcall *)(struct ID3D11ModuleInstance *, __int64, __int64))v15->lpVtbl->BindConstantBuffer)(
                                   v15,
                                   2LL,
                                   2LL);
          v7 = FragmentsModuleNoRef;
          if ( FragmentsModuleNoRef >= 0 )
          {
            CShaderLinkingGraphBuilder::UseLibrary(this, v15);
            *a3 = v8;
            goto LABEL_8;
          }
          v14 = 50;
        }
      }
      goto LABEL_12;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x22u, 0LL);
  }
LABEL_8:
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct ID3D11ModuleInstance *))v12->lpVtbl->Release)(v12);
  }
  return v7;
}
