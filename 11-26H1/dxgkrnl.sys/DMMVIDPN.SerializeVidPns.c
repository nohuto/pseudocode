/*
 * XREFs of ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Clear@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@@@@QEAAXXZ
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     memmove
 */

__int64 __fastcall DMMVIDPN::SerializeVidPns(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  SIZE_T v15; // rdx
  _QWORD *v16; // rcx
  int v17; // eax
  unsigned __int8 v18; // cl
  unsigned __int8 *v19; // rdx
  __int64 v20; // rbx
  unsigned __int8 v21; // di
  unsigned __int8 *v22; // rsi
  _QWORD *v23; // rdx
  _BYTE *v24; // rax
  void **v25; // [rsp+20h] [rbp-48h] BYREF
  void **v26; // [rsp+28h] [rbp-40h] BYREF
  int v27; // [rsp+30h] [rbp-38h]
  _QWORD v28[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-20h]
  int v30; // [rsp+50h] [rbp-18h]
  __int64 v31; // [rsp+58h] [rbp-10h]
  __int64 (__fastcall ***v32)(_QWORD, __int64); // [rsp+A8h] [rbp+40h] BYREF

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 896;
    }
    v27 = 0;
    v25 = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
    v5 = a1 + 24;
    v29 = 0LL;
    v26 = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
    v6 = 0LL;
    v30 = 2;
    v28[1] = v28;
    v28[0] = v28;
    v7 = *(_QWORD *)(a1 + 24);
    v31 = 0LL;
    if ( v7 != a1 + 24 )
    {
      v6 = v7 - 8;
    }
    while ( v6 )
    {
      v8 = operator new(0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
      v9 = v8;
      if ( !v8 )
      {
        v32 = 0LL;
        WdLogSingleEntry2(6LL, 56LL, v6);
        WdLogGlobalForLineNumber = 912;
        v11 = -1073741801;
        goto LABEL_15;
      }
      v8[1] = 0LL;
      v8[2] = 0LL;
      v8[4] = 0LL;
      *v8 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
      v8[3] = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
      v8[5] = 0LL;
      v8[6] = 256LL;
      v32 = (__int64 (__fastcall ***)(_QWORD, __int64))v8;
      v10 = DMMVIDPN::Serialize(v6, v8);
      v11 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry2(2LL, v6, v10);
        WdLogGlobalForLineNumber = 925;
LABEL_15:
        auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v32);
        goto LABEL_38;
      }
      v32 = 0LL;
      Queue<DMM::AutoBuffer<_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION>>::Enqueue(&v25, v9);
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v32);
      v12 = *(_QWORD *)(v6 + 8);
      v6 = v12 - 8;
      if ( v12 == v5 )
      {
        v6 = 0LL;
      }
    }
    v13 = 1LL;
    if ( v29 > 1 )
    {
      v13 = v29;
    }
    v14 = 0LL;
    v15 = 4 * v13 + 4;
    if ( (_QWORD *)v28[0] != v28 )
    {
      v14 = v28[0] - 8LL;
    }
    while ( v14 )
    {
      v16 = *(_QWORD **)(v14 + 8);
      v15 += *(_QWORD *)(v14 + 40);
      v14 = (__int64)(v16 - 1);
      if ( v16 == v28 )
      {
        v14 = 0LL;
      }
    }
    v17 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, v15);
    v11 = v17;
    if ( v17 >= 0 )
    {
      *(_BYTE *)a2[4] = v29;
      v18 = 1;
      v19 = (unsigned __int8 *)a2[4];
      if ( *v19 > 1u )
      {
        v18 = *v19;
      }
      v20 = 0LL;
      v21 = 0;
      v22 = &v19[4 * v18 + 4];
      if ( (_QWORD *)v28[0] != v28 )
      {
        v20 = v28[0] - 8LL;
      }
      while ( 1 )
      {
        v24 = (_BYTE *)a2[4];
        if ( !v20 )
        {
          break;
        }
        *(_DWORD *)&v24[4 * v21 + 4] = (_DWORD)v22 - *((_DWORD *)a2 + 8);
        memmove(v22, *(const void **)(v20 + 32), *(_QWORD *)(v20 + 40));
        v22 += *(_QWORD *)(v20 + 40);
        v23 = *(_QWORD **)(v20 + 8);
        v20 = (__int64)(v23 - 1);
        if ( v23 == v28 )
        {
          v20 = 0LL;
        }
        ++v21;
      }
      if ( v21 != *v24 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 997;
      }
      v11 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 961;
    }
LABEL_38:
    v25 = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
    v26 = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
    DoublyLinkedList<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>>::Clear((__int64)&v26);
    return v11;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 890;
  }
  return result;
}
