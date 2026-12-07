/*
 * XREFs of ?AddMode@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AddMode(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *a2,
        struct _D3DKMDT_VIDPN_SOURCE_MODE *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v10; // r14
  int v11; // eax
  int v12; // edx
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v29; // rbx
  _QWORD *v30; // rdi
  bool v31; // zf
  char *v32; // rbx
  unsigned __int64 v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  _QWORD *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rbx
  unsigned int v42; // edi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v49; // rdx
  __int64 v50; // r9
  __int64 v51; // r8
  _QWORD *v52; // rcx
  unsigned int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rbx
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rbx
  __int64 Container; // rax
  _QWORD *v64; // rdx
  __int64 v65; // r9
  __int64 v66; // rax
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // r8
  void (__fastcall **v70)(PVOID, __int64); // rax
  __int64 v71; // rcx
  int v72; // [rsp+50h] [rbp-28h] BYREF
  __int64 v73; // [rsp+58h] [rbp-20h]
  char v74; // [rsp+60h] [rbp-18h]
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v75; // [rsp+A0h] [rbp+28h] BYREF

  v72 = -1;
  v73 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v74 = 1;
    v72 = 7006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7006);
    }
  }
  else
  {
    v74 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v72, 7006);
  v8 = WdLogNewEntry5_WdTrace(v6, v5, v7);
  *(_QWORD *)(v8 + 24) = a2;
  *(_QWORD *)(v8 + 32) = this;
  WdLogGlobalForLineNumber = 619;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 625;
    goto LABEL_121;
  }
  if ( !this || *((_DWORD *)this + 32) != 1833173004 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 639;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
    if ( v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v72);
    }
    return 3223192328LL;
  }
  if ( (unsigned int)(*((_DWORD *)a2 + 1) - 3) <= 1 )
  {
    v58 = *((_QWORD *)this + 14);
    if ( !*(_QWORD *)(v58 + 40) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v59 = *(_QWORD *)(v58 + 40);
    if ( !*(_QWORD *)(v59 + 72) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v60 = *(_QWORD *)(*(_QWORD *)(v59 + 72) + 48LL);
    if ( !*(_QWORD *)(v60 + 8) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    v61 = *(_QWORD *)(*(_QWORD *)(v60 + 8) + 16LL);
    if ( *(int *)(v61 + 3116) < 1200 && *(_BYTE *)(v61 + 3128) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 656;
    }
    else
    {
      v62 = *((_QWORD *)this + 14);
      if ( !*(_QWORD *)(v62 + 40) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v62 + 40) + 64LL);
      v64 = 0LL;
      v65 = Container + 120;
      v66 = *(_QWORD *)(Container + 120);
      if ( v66 != v65 )
      {
        v64 = (_QWORD *)(v66 - 8);
      }
      while ( 1 )
      {
        if ( !v64 )
        {
          goto LABEL_9;
        }
        if ( *(_DWORD *)(v64[11] + 24LL) == *(_DWORD *)(*((_QWORD *)this + 14) + 24LL) )
        {
          v67 = *(_DWORD *)(*(_QWORD *)(v64[12] + 96LL) + 84LL);
          if ( v67 == 17 || (unsigned int)(v67 - 15) < 2 )
          {
            break;
          }
        }
        v71 = v64[1];
        v64 = (_QWORD *)(v71 - 8);
        if ( v71 == v65 )
        {
          v64 = 0LL;
        }
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 664;
    }
LABEL_121:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
    if ( !v74 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3223192336LL;
    }
    goto LABEL_129;
  }
LABEL_9:
  v10 = (struct D3DKMDT_HVIDPNSOURCEMODESET__ *)operator new(0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    v11 = *(_DWORD *)a2;
    *(_QWORD *)v10 = &SetElement::`vftable';
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_DWORD *)v10 + 6) = v11;
    if ( v11 == -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 240;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"i_Id != D3DDDI_ID_UNINITIALIZED",
        240LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *((_QWORD *)v10 + 5) = 0LL;
    *((_DWORD *)v10 + 14) = 1833173006;
    *(_QWORD *)v10 = &DMMVIDPNTARGETMODE::`vftable'{for `IndexedSetElement<unsigned int>'};
    *((_QWORD *)v10 + 4) = &DMMVIDPNSOURCEMODE::`vftable'{for `ContainedBy<DMMVIDPNSOURCEMODESET>'};
    *((_QWORD *)v10 + 6) = &DMMVIDPNTARGETMODE::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGETMODE>'};
    *((_QWORD *)v10 + 8) = &DMMVIDPNSOURCEMODE::`vftable'{for `NonReferenceCounted'};
    *((_DWORD *)v10 + 18) = 0;
    *(_OWORD *)(v10 + 19) = 0LL;
    v75 = v10;
    *(_OWORD *)(v10 + 23) = 0LL;
    v12 = *((_DWORD *)a2 + 1);
    if ( v12 == 1 )
    {
      goto LABEL_13;
    }
    if ( v12 == 2 )
    {
      *((_DWORD *)v10 + 18) = 2;
      v10[19] = a2[2];
LABEL_33:
      v29 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 6);
      v30 = (_QWORD *)((char *)this + 48);
      v75 = v10;
      if ( v29 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
      {
        v31 = v29 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)8;
        v32 = (char *)v29 - 8;
        v33 = (unsigned __int64)v32;
        if ( !v31 )
        {
          v9 = *((unsigned int *)v10 + 6);
          while ( *(_DWORD *)(v33 + 24) != (_DWORD)v9 )
          {
            v34 = *(_QWORD **)(v33 + 8);
            v33 = (unsigned __int64)(v34 - 1);
            if ( v34 == v30 )
            {
              v33 = 0LL;
            }
            if ( !v33 )
            {
              goto LABEL_40;
            }
          }
          v35 = *(unsigned int *)(v33 + 72);
          if ( (_DWORD)v35 != *((_DWORD *)v10 + 18) )
          {
            goto LABEL_64;
          }
          if ( (_DWORD)v35 != 4 )
          {
            v9 = (unsigned int)(v35 - 1);
            if ( (_DWORD)v35 != 1 )
            {
              v9 = (unsigned int)(v35 - 2);
              if ( (_DWORD)v35 == 2 )
              {
                if ( *(_DWORD *)(v33 + 76) == *((_DWORD *)v10 + 19) )
                {
LABEL_62:
                  v40 = WdLogNewEntry5_WdTrace(v35, v33, v9);
                  v41 = -1071774956LL;
                  v42 = -1071774956;
                  *(_QWORD *)(v40 + 24) = v10;
                  *(_QWORD *)(v40 + 32) = this;
                  WdLogGlobalForLineNumber = 137;
                  goto LABEL_65;
                }
LABEL_64:
                WdLogSingleEntry3(2LL, *((unsigned int *)v10 + 6), (__int64)v10, (__int64)this);
                v42 = -1071774940;
                WdLogGlobalForLineNumber = 147;
                v41 = -1071774940LL;
LABEL_65:
                auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v75);
                v46 = (_QWORD *)WdLogNewEntry5_WdTrace(v44, v43, v45);
                v46[3] = a2;
                v46[4] = this;
                v46[5] = v41;
                WdLogGlobalForLineNumber = 734;
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
                if ( v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v72);
                }
                return v42;
              }
              if ( (_DWORD)v35 != 3 )
              {
                if ( (unsigned int)(v35 - 1) <= 2 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 265;
                }
                goto LABEL_64;
              }
            }
          }
          if ( *(_DWORD *)(v33 + 76) == *((_DWORD *)v10 + 19)
            && *(_DWORD *)(v33 + 80) == *((_DWORD *)v10 + 20)
            && *(_DWORD *)(v33 + 84) == *((_DWORD *)v10 + 21)
            && *(_DWORD *)(v33 + 88) == *((_DWORD *)v10 + 22)
            && *(_DWORD *)(v33 + 92) == *((_DWORD *)v10 + 23)
            && *(_DWORD *)(v33 + 96) == *((_DWORD *)v10 + 24)
            && *(_DWORD *)(v33 + 100) == *((_DWORD *)v10 + 25)
            && *(_DWORD *)(v33 + 104) == *((_DWORD *)v10 + 26) )
          {
            goto LABEL_62;
          }
          goto LABEL_64;
        }
LABEL_40:
        while ( v32 )
        {
          v35 = *((unsigned int *)v32 + 18);
          if ( (_DWORD)v35 == *((_DWORD *)v10 + 18) )
          {
            if ( (_DWORD)v35 == 4 || (v33 = (unsigned int)(v35 - 1), (_DWORD)v35 == 1) )
            {
LABEL_43:
              if ( *((_DWORD *)v32 + 19) == *((_DWORD *)v10 + 19)
                && *((_DWORD *)v32 + 20) == *((_DWORD *)v10 + 20)
                && *((_DWORD *)v32 + 21) == *((_DWORD *)v10 + 21)
                && *((_DWORD *)v32 + 22) == *((_DWORD *)v10 + 22)
                && *((_DWORD *)v32 + 23) == *((_DWORD *)v10 + 23)
                && *((_DWORD *)v32 + 24) == *((_DWORD *)v10 + 24)
                && *((_DWORD *)v32 + 25) == *((_DWORD *)v10 + 25)
                && *((_DWORD *)v32 + 26) == *((_DWORD *)v10 + 26) )
              {
                goto LABEL_62;
              }
              goto LABEL_44;
            }
            v33 = (unsigned int)(v35 - 2);
            if ( (_DWORD)v35 == 2 )
            {
              if ( *((_DWORD *)v32 + 19) == *((_DWORD *)v10 + 19) )
              {
                goto LABEL_62;
              }
            }
            else
            {
              if ( (_DWORD)v35 == 3 )
              {
                goto LABEL_43;
              }
              if ( (unsigned int)(v35 - 1) <= 2 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 265;
              }
            }
          }
LABEL_44:
          v36 = (_QWORD *)*((_QWORD *)v32 + 1);
          v32 = (char *)(v36 - 1);
          if ( v36 == v30 )
          {
            v32 = 0LL;
          }
        }
      }
      if ( (_QWORD *)*v30 == v30 || (v37 = *v30 - 8LL, *v30 == 8LL) )
      {
LABEL_53:
        v39 = (_QWORD *)*((_QWORD *)this + 7);
        if ( (_QWORD *)*v39 != v30 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v10 + 2) = v39;
        *((_QWORD *)v10 + 1) = v30;
        *v39 = v10 + 2;
        *((_QWORD *)this + 7) = v10 + 2;
        ++*((_QWORD *)this + 8);
      }
      else
      {
        while ( (struct D3DKMDT_HVIDPNSOURCEMODESET__ *)v37 != v10 )
        {
          v38 = *(_QWORD **)(v37 + 8);
          v37 = (__int64)(v38 - 1);
          if ( v38 == v30 )
          {
            v37 = 0LL;
          }
          if ( !v37 )
          {
            goto LABEL_53;
          }
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 108;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((_QWORD *)v10 + 5) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 86;
      }
      v49 = a2 - 4;
      *((_QWORD *)v10 + 5) = this;
      if ( *((_DWORD *)a2 - 4) == 305419896 )
      {
        v50 = *((_QWORD *)a2 - 1);
        if ( v50 )
        {
          if ( (_QWORD *)*v30 == v30 || (v51 = *v30 - 8LL, *v30 == 8LL) )
          {
LABEL_80:
            WdLogSingleEntry2(2LL, (__int64)v49, (__int64)this);
            WdLogGlobalForLineNumber = 692;
            v53 = -1071774928;
            goto LABEL_81;
          }
          while ( v51 != v50 )
          {
            v52 = *(_QWORD **)(v51 + 8);
            v51 = (__int64)(v52 - 1);
            if ( v52 == v30 )
            {
              v51 = 0LL;
            }
            if ( !v51 )
            {
              goto LABEL_80;
            }
          }
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2 - 4);
        v53 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v49);
        WdLogGlobalForLineNumber = 676;
        v53 = -1071774960;
      }
LABEL_81:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
      if ( v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v72);
      }
      return v53;
    }
    if ( (unsigned int)(v12 - 3) < 2 )
    {
LABEL_13:
      v13 = a2 + 2;
      if ( *((_DWORD *)a2 + 2) < 0x64u || *((_DWORD *)a2 + 3) < 0x64u )
      {
        WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 2), *((unsigned int *)a2 + 3), (__int64)v13);
        WdLogGlobalForLineNumber = 342;
        v18 = -1071774918LL;
        goto LABEL_24;
      }
      if ( *((_DWORD *)a2 + 4) < 0x64u || *((_DWORD *)a2 + 5) < 0x64u )
      {
        WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 4), *((unsigned int *)a2 + 5), (__int64)v13);
        WdLogGlobalForLineNumber = 354;
        v18 = -1071774917LL;
        goto LABEL_24;
      }
      v14 = *((unsigned int *)a2 + 6);
      if ( !(_DWORD)v14 )
      {
        WdLogSingleEntry2(2LL, v14, (__int64)(a2 + 2));
        v19 = -1071774916;
        WdLogGlobalForLineNumber = 363;
        v18 = -1071774916LL;
        goto LABEL_25;
      }
      v15 = *((int *)a2 + 7);
      if ( !(_DWORD)v15 )
      {
        WdLogSingleEntry2(2LL, v15, (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 372;
        v18 = -1071774915LL;
        goto LABEL_24;
      }
      v16 = *((_DWORD *)a2 + 8);
      if ( !v16 || v16 > 5 )
      {
        WdLogSingleEntry2(2LL, *((int *)a2 + 8), (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 381;
        v18 = -1071774914LL;
        goto LABEL_24;
      }
      v17 = *((_DWORD *)a2 + 9);
      if ( !v17 || v17 > 3 )
      {
        WdLogSingleEntry2(2LL, *((int *)a2 + 9), (__int64)(a2 + 2));
        WdLogGlobalForLineNumber = 390;
        v18 = -1071774913LL;
LABEL_24:
        v19 = v18;
LABEL_25:
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 79;
        v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v21, v20, v22);
        v23[3] = v10;
        v23[4] = this;
        v23[5] = v18;
        WdLogGlobalForLineNumber = 696;
        auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v75);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
        if ( v74 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v72);
          }
        }
        return v19;
      }
      *((_DWORD *)v10 + 18) = v12;
      *(_OWORD *)(v10 + 19) = *(_OWORD *)v13;
      *(_OWORD *)(v10 + 23) = *(_OWORD *)(a2 + 6);
      goto LABEL_33;
    }
    WdLogSingleEntry3(2LL, (__int64)v10, (__int64)this, *((int *)a2 + 1));
    v70 = *(void (__fastcall ***)(PVOID, __int64))v10;
    WdLogGlobalForLineNumber = 720;
    (*v70)(v10, 1LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
    if ( !v74 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3223192336LL;
    }
LABEL_129:
    McTemplateK0q_EtwWriteTransfer(v68, &EventProfilerExit, v69, v72);
    return 3223192336LL;
  }
  WdLogSingleEntry1(6LL, (__int64)this);
  WdLogGlobalForLineNumber = 678;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v72);
  if ( v74 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v56, &EventProfilerExit, v57, v72);
  }
  return 3221225495LL;
}
