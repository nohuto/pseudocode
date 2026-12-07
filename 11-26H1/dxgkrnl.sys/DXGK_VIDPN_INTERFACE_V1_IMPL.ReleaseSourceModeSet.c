/*
 * XREFs of ?ReleaseSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@QEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::ReleaseSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 Container; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  struct D3DKMDT_HVIDPN__ *v22; // rax
  struct D3DKMDT_HVIDPN__ *v23; // rcx
  struct D3DKMDT_HVIDPN__ **v24; // rdx
  __int64 v25; // r10
  int v26; // [rsp+20h] [rbp-28h] BYREF
  __int64 v27; // [rsp+28h] [rbp-20h]
  char v28; // [rsp+30h] [rbp-18h]

  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 7044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7044);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 7044);
  v8 = WdLogNewEntry5_WdTrace(v6, v5, v7);
  *(_QWORD *)(v8 + 24) = a2;
  *(_QWORD *)(v8 + 32) = this;
  WdLogGlobalForLineNumber = 3513;
  if ( this && *((_DWORD *)this + 16) == 1833172997 )
  {
    if ( a2 && *((_DWORD *)a2 + 32) == 1833173004 )
    {
      v9 = *((_QWORD *)a2 + 14);
      if ( !v9 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3551;
      }
      if ( !*(_QWORD *)(v9 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v10 = *(_QWORD *)(v9 + 40);
      if ( !*(_QWORD *)(v10 + 72) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      if ( *(DXGK_VIDPN_INTERFACE_V1_IMPL **)(v10 + 72) == this )
      {
        v11 = *((_QWORD *)a2 + 14);
        if ( v11 == v9 )
        {
          if ( a2 == *(struct D3DKMDT_HVIDPN__ *const *)(v9 + 120) )
          {
            WdLogSingleEntry2(7LL, (__int64)a2, *(unsigned int *)(v9 + 24));
            WdLogGlobalForLineNumber = 909;
            auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)(v9 + 120), 0LL);
            if ( *((_DWORD *)a2 + 24) != 1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 914;
            }
          }
          if ( *((_DWORD *)a2 + 24) == 1
            && DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
                 *(_QWORD *)(v9 + 112),
                 (__int64)a2) )
          {
            v22 = a2 + 2;
            v23 = (struct D3DKMDT_HVIDPN__ *)*((_QWORD *)a2 + 1);
            if ( *((struct D3DKMDT_HVIDPN__ *const *)v23 + 1) != a2 + 2
              || (v24 = (struct D3DKMDT_HVIDPN__ **)*((_QWORD *)a2 + 2), *v24 != v22) )
            {
              __fastfail(3u);
            }
            *v24 = v23;
            *((_QWORD *)v23 + 1) = v24;
            *(_QWORD *)v22 = 0LL;
            *((_QWORD *)a2 + 2) = 0LL;
            --*(_QWORD *)(v25 + 32);
          }
          ReferenceCounted::Release((ReferenceCounted *)(a2 + 22));
        }
        else
        {
          WdLogSingleEntry3(2LL, v11, (__int64)a2, v9);
          WdLogGlobalForLineNumber = 898;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v26);
          }
        }
        return 0LL;
      }
      else
      {
        if ( !*(_QWORD *)(v9 + 40) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 68;
        }
        Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v9 + 40) + 64LL);
        WdLogSingleEntry3(2LL, Container, (__int64)a2, (__int64)this);
        WdLogGlobalForLineNumber = 3558;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v26);
        }
        return 3223192368LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a2);
      WdLogGlobalForLineNumber = 3539;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v26);
      }
      return 3223192328LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3524;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v26);
    }
    return 3223192323LL;
  }
}
