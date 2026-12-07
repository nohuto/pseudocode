/*
 * XREFs of ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 * Callers:
 *     DxgkDisplayMuxSwitchPrepare
 * Callees:
 *     ??0DISPLAY_MUX_SWITCH_OPERATION@@QEAA@PEBU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@PEBU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 *     ?IsTargetPartOfMux@DISPLAY_MUX_PAIRING@@QEBAJU_LUID@@IPEAE1@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_SWITCH_OPERATION@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?swap@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXAEAV12@@Z
 *     _DXGKCALLONEXIT__lambda_fc14766e145739d9b3453a2e4b243298____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_
 *     DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b___
 *     memset
 */

void __fastcall DISPLAY_MUX_MGR::CreateSwitchOperation(
        DISPLAY_MUX_MGR *this,
        struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *a2)
{
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v3; // rax
  __int128 v4; // xmm1
  int v5; // edi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 *v14; // rax
  __int128 v15; // xmm1
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // r9d
  DISPLAY_MUX_PAIRING *v19; // rcx
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v20; // r8
  struct _LUID v21; // rdx
  __int64 v22; // r8
  DISPLAY_MUX_PAIRING *v23; // rcx
  __int64 v24; // rbx
  int v25; // esi
  _QWORD *v26; // rcx
  int v27; // edx
  __int64 v28; // rax
  DISPLAY_MUX_SWITCH_OPERATION *v29; // rax
  DISPLAY_MUX_SWITCH_OPERATION *v30; // rax
  NTSTATUS v31; // eax
  char *v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r9
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v35; // rcx
  __int64 *v36; // rdx
  HANDLE v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rcx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  DISPLAY_MUX_SWITCH_OPERATION *v43; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  int v46; // [rsp+68h] [rbp-98h]
  _BYTE v47[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v48[12]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v49[40]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v50[11]; // [rsp+168h] [rbp+68h] BYREF
  PVOID Object; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v52; // [rsp+1D8h] [rbp+D8h] BYREF
  int IsTargetPartOfMux; // [rsp+1E0h] [rbp+E0h] BYREF
  HANDLE Handle; // [rsp+1E8h] [rbp+E8h] BYREF

  v52 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v47, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v47);
  memset(&v48[2], 0, 0xA0uLL);
  v3 = v52;
  v4 = v48[3];
  v5 = -1073741823;
  *((_OWORD *)v52 + 5) = v48[2];
  v6 = v48[4];
  *((_OWORD *)v3 + 6) = v4;
  v7 = v48[5];
  *((_OWORD *)v3 + 7) = v6;
  v8 = v48[6];
  *((_OWORD *)v3 + 8) = v7;
  v9 = v48[7];
  *((_OWORD *)v3 + 9) = v8;
  v10 = v48[8];
  *((_OWORD *)v3 + 10) = v9;
  v11 = v48[9];
  *((_OWORD *)v3 + 11) = v10;
  v12 = v48[10];
  *((_OWORD *)v3 + 12) = v11;
  v13 = v48[11];
  *((_OWORD *)v3 + 13) = v12;
  *((_OWORD *)v3 + 14) = v13;
  IsTargetPartOfMux = -1073741823;
  v43 = 0LL;
  v14 = (__int128 *)lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_(
                      v50,
                      (__int64)&v52,
                      (__int64)&IsTargetPartOfMux,
                      (__int64)this,
                      (__int64)&v43);
  v15 = v14[1];
  v48[0] = *v14;
  v48[1] = v15;
  DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b_((__int64)v49, v48);
  if ( *((_DWORD *)this + 20) != 1 )
  {
    v16 = 769;
    v17 = -1073741762;
    v18 = 3311;
LABEL_29:
    v20 = v52;
    goto LABEL_30;
  }
  v19 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
  if ( !v19 || *(_DWORD *)v19 != 2 )
  {
    v16 = 770;
    v17 = -1073740718;
    v18 = 3318;
    goto LABEL_29;
  }
  v20 = v52;
  if ( *((_BYTE *)this + 84) )
  {
    v16 = 768;
    v17 = -1073740682;
    v18 = 3325;
LABEL_30:
    CheckFailed(v17, v16, (__int64)v20 + 24, v18);
    goto LABEL_31;
  }
  v21 = *(struct _LUID *)v52;
  v22 = *((unsigned int *)v52 + 2);
  LOBYTE(Object) = 0;
  IsTargetPartOfMux = DISPLAY_MUX_PAIRING::IsTargetPartOfMux(v19, v21, v22, (bool *)&Object, 0LL);
  if ( !CheckFailed(IsTargetPartOfMux, 773, (__int64)v52 + 24, 0xD04u) )
  {
    if ( (_BYTE)Object )
    {
      v16 = 771;
      v17 = -1073741791;
      v18 = 3340;
      goto LABEL_29;
    }
    v23 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
    v24 = 0LL;
    v45 = 0LL;
    v25 = 0;
    v46 = 0;
    if ( !DISPLAY_MUX_PAIRING::IsOperational(v23) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1932;
      v5 = -1073741762;
      goto LABEL_17;
    }
    v27 = *(_DWORD *)(v26[1] + 72LL);
    if ( v27 == 1 )
    {
      v28 = v26[2];
    }
    else
    {
      if ( v27 != 2 )
      {
        goto LABEL_17;
      }
      v28 = v26[3];
    }
    v24 = *(_QWORD *)(v28 + 16);
    v5 = 0;
    v25 = *(_DWORD *)(v28 + 356);
    v45 = v24;
    v46 = v25;
LABEL_17:
    IsTargetPartOfMux = v5;
    if ( !CheckFailed(v5, 772, (__int64)v52 + 24, 0xD13u) )
    {
      *((_QWORD *)v52 + 28) = v24;
      *((_DWORD *)v52 + 58) = v25;
      v29 = (DISPLAY_MUX_SWITCH_OPERATION *)operator new(0x134uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v29 )
      {
        v30 = DISPLAY_MUX_SWITCH_OPERATION::DISPLAY_MUX_SWITCH_OPERATION(
                v29,
                v52,
                (const struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *)&v45);
      }
      else
      {
        v30 = 0LL;
      }
      wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(
        &v43,
        v30);
      if ( !v43 )
      {
        v16 = 774;
        v17 = -1073741801;
        v18 = 3358;
        goto LABEL_29;
      }
      wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
        (DxgkCompositionObject **)this + 11,
        0LL);
      Object = 0LL;
      v31 = ObReferenceObjectByHandle(*((HANDLE *)v52 + 2), 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
      v32 = (char *)v52 + 24;
      *((_QWORD *)this + 11) = Object;
      IsTargetPartOfMux = v31;
      if ( !CheckFailed(v31, 777, (__int64)v32, 0xD29u) )
      {
        LOBYTE(v34) = 1;
        LODWORD(v42) = 0;
        LODWORD(v41) = 316;
        LOBYTE(v33) = 1;
        LODWORD(HandleInformation) = 8;
        v44 = 0LL;
        IsTargetPartOfMux = ObCreateObject(
                              v33,
                              (__int64)g_pDpDisplayMuxSwitchNtObject,
                              0LL,
                              v34,
                              0LL,
                              (__int64)HandleInformation,
                              v41,
                              v42,
                              (__int64)&v44);
        if ( !CheckFailed(IsTargetPartOfMux, 775, (__int64)v52 + 24, 0xD3Au) )
        {
          Handle = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            &Handle,
            0LL);
          IsTargetPartOfMux = ObInsertObject(v44, 0LL, 0x20000u, 0, 0LL, &Handle);
          if ( !CheckFailed(IsTargetPartOfMux, 776, (__int64)v52 + 24, 0xD47u) )
          {
            v35 = v52;
            v36 = (__int64 *)v44;
            *((_QWORD *)this + 12) = *(_QWORD *)v52;
            *((_DWORD *)this + 26) = *((_DWORD *)v35 + 2);
            wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::swap(
              (__int64 *)&v43,
              v36);
            v37 = Handle;
            Handle = 0LL;
            *((_QWORD *)v52 + 30) = v37;
            v38 = (__int64 *)v44;
            *((_BYTE *)this + 84) = 1;
            v39 = *v38;
            *((_QWORD *)&xmmword_14016B5C0 + 1) = KeGetCurrentThread();
            *(_QWORD *)&xmmword_14016B5C0 = v39;
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
        }
      }
    }
  }
LABEL_31:
  DXGKCALLONEXIT__lambda_fc14766e145739d9b3453a2e4b243298____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v49);
  wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(&v43, 0LL);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v47);
}
