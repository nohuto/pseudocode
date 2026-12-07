/*
 * XREFs of ?AcquireNextTargetInfo@DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedTargetInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDEOPRESENTTARGET@@VDMMVIDEOPRESENTTARGETSET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDEOPRESENTTARGETSET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDEOPRESENTTARGET@@VDMMVIDEOPRESENTTARGETSET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDEOPRESENTTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTTARGET@@@@@@QEAAEQEBVDMMVIDEOPRESENTTARGET@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@@SAPEAVDMMVIDEOPRESENTTARGETSET@@PEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::AcquireNextTargetInfo(
        DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDEOPRESENTTARGETSET__ *const a2,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET *a3,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET **a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+20h] [rbp-48h] BYREF
  __int64 v32; // [rsp+28h] [rbp-40h]
  char v33; // [rsp+30h] [rbp-38h]
  struct DMMVIDEOPRESENTTARGET *(__fastcall *v34)(DMMVIDEOPRESENTTARGETSET *, const struct DMMVIDEOPRESENTTARGET *const); // [rsp+40h] [rbp-28h] BYREF
  int v35; // [rsp+48h] [rbp-20h]
  int v36; // [rsp+4Ch] [rbp-1Ch]
  __int64 v37; // [rsp+50h] [rbp-18h]
  __int64 v38; // [rsp+C0h] [rbp+58h] BYREF

  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 6046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6046);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 6046);
  if ( a3 )
  {
    *(_QWORD *)&a3->Id = 0LL;
    v10 = ExposedViaHandle<DMMVIDEOPRESENTTARGETSET,D3DKMDT_HVIDEOPRESENTTARGETSET__ *>::GetFromHandle((__int64)this);
    if ( v10 )
    {
      v13 = (_DWORD *)((unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
      if ( v13 && *v13 == 305419896 )
      {
        v14 = (__int64)(a2 - 2);
        if ( !a2 )
        {
          v14 = 8LL;
        }
        v15 = *(_QWORD *)v14;
        if ( !*(_QWORD *)v14 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5688;
        }
        if ( DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::ContainsByReference(
               v10 + 8,
               v15) )
        {
          v38 = 0LL;
          v34 = DMMVIDEOPRESENTTARGETSET::GetNextTarget;
          v36 = HIDWORD(v32);
          v35 = 0;
          v37 = v15;
          v20 = DMMVIDEOPRESENTTARGETSET::AcquireDdiEnumeratorCachedTargetInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDEOPRESENTTARGET *,DMMVIDEOPRESENTTARGETSET,DMMVIDEOPRESENTTARGET const *>>>(
                  v10,
                  (__int64)&v34,
                  &v38);
          if ( v20 == -1071774971 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v19, v18, v21) + 24) = v10;
            WdLogGlobalForLineNumber = 5714;
            if ( v38 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5717;
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
            if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v31);
            }
            return 1075708748LL;
          }
          else if ( v20 >= 0 )
          {
            v26 = v38;
            if ( !v38 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5732;
            }
            *(_QWORD *)&a3->Id = v26;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
            if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
            }
            return 0LL;
          }
          else
          {
            WdLogSingleEntry2(2LL, (__int64)v13, v10);
            WdLogGlobalForLineNumber = 5726;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
            if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v31);
            }
            return (unsigned int)v20;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v13, v10);
          WdLogGlobalForLineNumber = 5695;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
          if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v31);
          }
          return 3223192368LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
        WdLogGlobalForLineNumber = 5675;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
        if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v31);
        }
        return 3223192325LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 5662;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v31);
      }
      return 3223192342LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 5641;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v31);
      }
    }
    return 3221225485LL;
  }
}
