/*
 * XREFs of ?DestroyAdapterInfo@DXGPROCESS@@QEAAXPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@@Z
 * Callers:
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$00@@U6@U6@U6@U6@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@33333333AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$00@@8888AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@@Z
 *     ??1DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CloseVidMmAdapter@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAXPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?DdiDestroyProcess@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?Deallocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAXXZ
 *     ?ReleaseStablePowerReferenceWithoutLock@ADAPTER_RENDER@@QEAAXXZ
 *     ?RemoveProcessAdapterInfo@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall DXGPROCESS::DestroyAdapterInfo(DXGPROCESS *this, struct DXGPROCESS_RENDER_ADAPTER_INFO *a2)
{
  ADAPTER_RENDER *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r8
  void *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v11; // rdi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v12; // r10
  struct DXGPROCESS_RENDER_ADAPTER_INFO *v13; // r12
  unsigned int v14; // r8d
  void *v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rcx
  __int128 v19; // xmm0
  bool v20; // al
  __int64 v21; // r8
  void *v22; // rcx
  char v23; // [rsp+D0h] [rbp-80h] BYREF
  char v24; // [rsp+D1h] [rbp-7Fh] BYREF
  bool v25; // [rsp+D2h] [rbp-7Eh] BYREF
  bool v26; // [rsp+D3h] [rbp-7Dh] BYREF
  _BYTE v27[2]; // [rsp+D4h] [rbp-7Ch] BYREF
  __int16 v28; // [rsp+D6h] [rbp-7Ah] BYREF
  int v29; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 *v30; // [rsp+E0h] [rbp-70h] BYREF
  __int128 *v31; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-60h] BYREF
  void *v33; // [rsp+F8h] [rbp-58h] BYREF
  const CHAR *v34; // [rsp+100h] [rbp-50h] BYREF
  __int64 v35; // [rsp+108h] [rbp-48h] BYREF
  __int64 v36; // [rsp+110h] [rbp-40h] BYREF
  __int64 v37; // [rsp+118h] [rbp-38h] BYREF
  __int64 v38; // [rsp+120h] [rbp-30h] BYREF
  __int64 v39; // [rsp+128h] [rbp-28h] BYREF
  __int64 v40; // [rsp+130h] [rbp-20h] BYREF
  __int64 v41; // [rsp+138h] [rbp-18h] BYREF
  __int64 v42; // [rsp+140h] [rbp-10h] BYREF
  __int64 v43; // [rsp+148h] [rbp-8h] BYREF
  __int64 v44; // [rsp+150h] [rbp+0h] BYREF
  _QWORD v45[8]; // [rsp+160h] [rbp+10h] BYREF
  __int128 v46; // [rsp+1A0h] [rbp+50h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2727;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapterInfo != nullptr", 2727LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 10);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_BYTE *)a2 + 109) )
  {
    DXGPROCESS_RENDER_ADAPTER_INFO::CloseVidMmAdapter(a2, this, *((struct ADAPTER_RENDER **)a2 + 10));
    v7 = (void *)*((_QWORD *)a2 + 6);
    if ( v7 )
    {
      ADAPTER_RENDER::DdiDestroyProcess(*((ADAPTER_RENDER **)a2 + 10), v7, v6);
      *((_QWORD *)a2 + 6) = 0LL;
    }
    DXGPROCESS_ADAPTER_INFO_PASID_DATA::Deallocate(a2);
    v4 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 10);
  }
  memset(v45, 0, sizeof(v45));
  if ( !*(_BYTE *)(v5 + 209) )
  {
    v8 = *((_QWORD *)this + 8);
    if ( v8 )
    {
      v9 = *((_QWORD *)v4 + 92);
      v10 = *(_QWORD *)(v8 + 8LL * (unsigned int)(*(_DWORD *)v9 - 1) + 16);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v9 + 8) + 1112LL))(
          *((_QWORD *)v4 + 93),
          v10,
          v45);
        v4 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 10);
      }
    }
  }
  if ( *((_DWORD *)a2 + 15) )
  {
    ADAPTER_RENDER::ReleaseStablePowerReferenceWithoutLock(v4);
  }
  ADAPTER_RENDER::RemoveProcessAdapterInfo(*((struct _KTHREAD ***)a2 + 10), (struct _LIST_ENTRY *)((char *)a2 + 88));
  *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *(unsigned int *)(v5 + 240)) = 0LL;
  v11 = (struct DXGPROCESS_RENDER_ADAPTER_INFO *)*((_QWORD *)a2 + 17);
  while ( v11 != (struct DXGPROCESS_RENDER_ADAPTER_INFO *)((char *)a2 + 136) )
  {
    v12 = v11;
    v13 = v11;
    v11 = *(struct DXGPROCESS_RENDER_ADAPTER_INFO **)v11;
    if ( *((_QWORD *)v12 + 3)
      && (unsigned int)dword_140168660 > 5
      && tlgKeywordOn((__int64)&dword_140168660, 0x400000000010LL) )
    {
      v18 = *((_QWORD *)this + 8);
      v30 = *(unsigned __int16 **)(v5 + 2040);
      v31 = &v46;
      v19 = *(_OWORD *)(v18 + 144);
      v33 = v15;
      v46 = v19;
      v23 = *(_BYTE *)(v18 + 138);
      v24 = *(_BYTE *)(v18 + 137);
      v25 = (v14 & 0x20) != 0;
      v20 = (v14 & 0x10) != 0;
      v21 = v14 >> 8;
      v26 = v20;
      LOBYTE(v21) = v21 & 1;
      v32 = *(_QWORD *)(v5 + 412);
      v27[0] = v21;
      v34 = *(const CHAR **)(v18 + 96);
      v35 = *(_QWORD *)(v18 + 80);
      v29 = *(_DWORD *)(v16 + 16);
      v36 = v45[7];
      v37 = v45[5];
      v38 = v45[4];
      v39 = v45[3];
      v40 = v45[1];
      v41 = v45[0];
      v42 = v45[2];
      v28 = 7;
      v43 = v17;
      v44 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapBuffer<_UNICODE_STRING>>(
        v18,
        byte_140147547,
        v21,
        (__int64)v15,
        (__int64)&v44,
        (__int64)&v28,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v29,
        (__int64)&v35,
        &v34,
        &v33,
        (__int64)&v32,
        (__int64)v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64 *)&v31,
        &v30);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    v22 = (void *)*((_QWORD *)a2 + 20);
    if ( v22 )
    {
      ObfDereferenceObject(v22);
      *((_QWORD *)a2 + 21) = 0LL;
      *((_QWORD *)a2 + 20) = 0LL;
    }
  }
  DXGPROCESS_ADAPTER_INFO_PASID_DATA::~DXGPROCESS_ADAPTER_INFO_PASID_DATA(a2);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2);
}
