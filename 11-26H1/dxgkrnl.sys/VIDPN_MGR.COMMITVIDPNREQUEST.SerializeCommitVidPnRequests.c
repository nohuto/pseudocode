/*
 * XREFs of ?SerializeCommitVidPnRequests@COMMITVIDPNREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUESTSET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Clear@?$DoublyLinkedList@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@U?$DoubleLinkedListElementDeleter@V?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@@@@QEAAXXZ
 *     ?Enqueue@?$Queue@V?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@@QEAAEQEAV?$AutoBuffer@U_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION@@@DMM@@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Serialize@COMMITVIDPNREQUEST@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUEST_SERIALIZATION@@@DMM@@@Z
 *     memmove
 */

__int64 __fastcall VIDPN_MGR::COMMITVIDPNREQUEST::SerializeCommitVidPnRequests(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  SIZE_T v14; // rdx
  _QWORD *v15; // rcx
  int v16; // eax
  unsigned __int8 v17; // cl
  unsigned __int8 *v18; // rdx
  __int64 v19; // rbx
  unsigned __int8 v20; // di
  unsigned __int8 *v21; // r14
  _QWORD *v22; // rdx
  _BYTE *v23; // rax
  void **v24; // [rsp+20h] [rbp-40h] BYREF
  void **v25; // [rsp+28h] [rbp-38h] BYREF
  int v26; // [rsp+30h] [rbp-30h]
  _QWORD v27[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+48h] [rbp-18h]
  int v29; // [rsp+50h] [rbp-10h]
  __int64 v30; // [rsp+58h] [rbp-8h]
  __int64 (__fastcall ***v31)(_QWORD, __int64); // [rsp+98h] [rbp+38h] BYREF

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6669;
    }
    v26 = 0;
    v24 = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
    v28 = 0LL;
    v25 = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
    v5 = 0LL;
    v29 = 2;
    v27[1] = v27;
    v27[0] = v27;
    v6 = *(_QWORD *)(a1 + 24);
    v30 = 0LL;
    if ( v6 != a1 + 24 )
    {
      v5 = v6 - 8;
    }
    while ( v5 )
    {
      v7 = operator new(0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
      v8 = v7;
      if ( !v7 )
      {
        v31 = 0LL;
        WdLogSingleEntry2(6LL, 56LL, v5);
        WdLogGlobalForLineNumber = 6685;
        v10 = -1073741801;
        goto LABEL_15;
      }
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[4] = 0LL;
      *v7 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
      v7[3] = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
      v7[5] = 0LL;
      v7[6] = 256LL;
      v31 = (__int64 (__fastcall ***)(_QWORD, __int64))v7;
      v9 = VIDPN_MGR::COMMITVIDPNREQUEST::Serialize(v5, v7);
      v10 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry2(2LL, v5, v9);
        WdLogGlobalForLineNumber = 6698;
LABEL_15:
        auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v31);
        goto LABEL_38;
      }
      v31 = 0LL;
      Queue<DMM::AutoBuffer<_DMM_VIDPNPATHANDTARGETMODESET_SERIALIZATION>>::Enqueue(&v24, v8);
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(&v31);
      v11 = *(_QWORD *)(v5 + 8);
      v5 = v11 - 8;
      if ( v11 == a1 + 24 )
      {
        v5 = 0LL;
      }
    }
    v12 = 1LL;
    v13 = 0LL;
    if ( *(_QWORD *)(a1 + 40) > 1uLL )
    {
      v12 = *(_QWORD *)(a1 + 40);
    }
    v14 = 28 * v12 - 20;
    if ( (_QWORD *)v27[0] != v27 )
    {
      v13 = v27[0] - 8LL;
    }
    while ( v13 )
    {
      v15 = *(_QWORD **)(v13 + 8);
      v14 += *(_QWORD *)(v13 + 40);
      v13 = (__int64)(v15 - 1);
      if ( v15 == v27 )
      {
        v13 = 0LL;
      }
    }
    v16 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, v14);
    v10 = v16;
    if ( v16 >= 0 )
    {
      *(_BYTE *)a2[4] = v28;
      v17 = 1;
      v18 = (unsigned __int8 *)a2[4];
      if ( *v18 > 1u )
      {
        v17 = *v18;
      }
      v19 = 0LL;
      v20 = 0;
      v21 = &v18[4 * v17 + 4];
      if ( (_QWORD *)v27[0] != v27 )
      {
        v19 = v27[0] - 8LL;
      }
      while ( 1 )
      {
        v23 = (_BYTE *)a2[4];
        if ( !v19 )
        {
          break;
        }
        *(_DWORD *)&v23[4 * v20 + 4] = (_DWORD)v21 - *((_DWORD *)a2 + 8);
        memmove(v21, *(const void **)(v19 + 32), *(_QWORD *)(v19 + 40));
        v21 += *(_QWORD *)(v19 + 40);
        v22 = *(_QWORD **)(v19 + 8);
        v19 = (__int64)(v22 - 1);
        if ( v22 == v27 )
        {
          v19 = 0LL;
        }
        ++v20;
      }
      if ( v20 != *v23 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6775;
      }
      v10 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 6734;
    }
LABEL_38:
    v24 = &Queue<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>::`vftable';
    v25 = &DoublyLinkedList<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_VIDPN_SERIALIZATION>>>::`vftable';
    DoublyLinkedList<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>,DoubleLinkedListElementDeleter<DMM::AutoBuffer<_DMM_COMMITVIDPNREQUEST_SERIALIZATION>>>::Clear((__int64)&v25);
    return v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 6663;
  }
  return result;
}
