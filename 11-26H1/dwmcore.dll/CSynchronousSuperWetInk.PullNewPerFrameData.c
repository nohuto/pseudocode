/*
 * XREFs of ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 * Callers:
 *     ?Draw@CSynchronousSuperWetInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?LookupPerFrameData@CSynchronousSuperWetInk@@AEAAJIPEAV?$shared_ptr@$$BY0A@E@std@@@Z
 * Callees:
 *     ??$?0E$0A@@?$shared_ptr@$$BY0A@E@std@@QEAA@PEAE@Z
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@std@@_N@1@AEB_K@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$vector@EV?$allocator@E@std@@@std@@QEAAX_KAEBE@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?GetLatestLookupId@CSynchronousSuperWetInk@@AEBA_KXZ
 *     ?PopAll@CSharedCircularQueue@@QEBAXV?$span@E$0?0@gsl@@IPEAI1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pxttt_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     memcpy_s_0
 */

void __fastcall CSynchronousSuperWetInk::PullNewPerFrameData(CSynchronousSuperWetInk *this, int a2, bool *a3)
{
  __int64 v3; // r9
  std::_Ref_count_base **v4; // r12
  unsigned int v6; // r13d
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int **v9; // r14
  unsigned int v10; // r15d
  std::_Ref_count_base *v11; // rbx
  int v12; // r15d
  __int64 v13; // rdx
  unsigned __int64 *v14; // rsi
  unsigned __int8 v15; // r14
  unsigned __int64 LatestLookupId; // rax
  bool v17; // cf
  bool v18; // r12
  LPVOID v19; // rax
  rsize_t v20; // r9
  rsize_t v21; // rdx
  void *v22; // r13
  volatile signed __int32 *v23; // rbx
  __int64 *v24; // rcx
  std::_Ref_count_base *v25; // rcx
  unsigned __int8 v26; // al
  __int64 v27; // [rsp+20h] [rbp-48h]
  __int64 v28; // [rsp+28h] [rbp-40h]
  __int64 v29; // [rsp+30h] [rbp-38h]
  void *Destination; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v31; // [rsp+48h] [rbp-20h]
  _BYTE v32[24]; // [rsp+50h] [rbp-18h] BYREF
  int v33; // [rsp+B0h] [rbp+48h] BYREF
  int v34; // [rsp+B8h] [rbp+50h]
  bool *v35; // [rsp+C0h] [rbp+58h]
  unsigned int v36; // [rsp+C8h] [rbp+60h]

  v35 = a3;
  v34 = a2;
  v3 = *((_QWORD *)this + 27);
  v4 = (std::_Ref_count_base **)((char *)this + 264);
  *a3 = 0;
  LOBYTE(v33) = 0;
  v6 = *(_DWORD *)(v3 + 8);
  v7 = *(_DWORD *)(v3 + 12) * v6;
  v36 = v6;
  std::vector<unsigned char>::assign((__int64)this + 264, v7, (unsigned __int8 *)&v33);
  v8 = *((_QWORD *)this + 34);
  v9 = (unsigned int **)*((_QWORD *)this + 27);
  v10 = *((_DWORD *)this + 60);
  v33 = 0;
  v11 = *v4;
  gsl::details::extent_type<-1>::extent_type<-1>(&Destination, v8 - (_QWORD)*v4);
  if ( Destination == (void *)-1LL || !v11 && Destination )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v31 = v11;
  CSharedCircularQueue::PopAll(v9, (__int64)&Destination, v10, (unsigned int *)&v33, (_DWORD *)this + 60);
  v12 = v33;
  while ( 1 )
  {
    --v12;
    v13 = v6 - 24;
    if ( v12 < 0 )
    {
      break;
    }
    v14 = (unsigned __int64 *)((char *)*v4 + v6 * v12);
    if ( *((_DWORD *)v14 + 4) > (unsigned int)v13 )
    {
      v26 = 0;
      v15 = 0;
LABEL_32:
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
      {
        LODWORD(v29) = v26;
        LODWORD(v28) = v15;
        LODWORD(v27) = 0;
        McTemplateU0pxttt_EventWriteTransfer(v15, v13, this, *v14, v27, v28, v29);
      }
      goto LABEL_24;
    }
    v15 = 0;
    if ( !*v14 )
    {
      v15 = 1;
      *((_BYTE *)this + 96) = 1;
    }
    LatestLookupId = CSynchronousSuperWetInk::GetLatestLookupId(this);
    v17 = *v14 < LatestLookupId;
    if ( *v14 < LatestLookupId )
    {
      if ( !v15 )
      {
        goto LABEL_31;
      }
      v17 = *v14 < LatestLookupId;
    }
    v18 = !v17;
    v19 = operator new[](v6);
    std::shared_ptr<unsigned char [0]>::shared_ptr<unsigned char [0]>(&Destination, (__int64)v19);
    v20 = v6;
    v21 = v6;
    v22 = Destination;
    memcpy_s_0(Destination, v21, v14, v20);
    v23 = (volatile signed __int32 *)v31;
    v24 = (__int64 *)((char *)this + 224);
    if ( v15 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<unsigned char [0]>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>,0>>::clear(v24);
      std::shared_ptr<CRegion>::operator=((_QWORD *)this + 31, &Destination);
    }
    else
    {
      v13 = *(_QWORD *)std::map<unsigned __int64,std::shared_ptr<unsigned char [0]>>::_Try_emplace<unsigned __int64 const &,>(
                         v24,
                         (__int64)v32,
                         v14);
      if ( v23 )
      {
        _InterlockedIncrement(v23 + 2);
      }
      *(_QWORD *)(v13 + 40) = v22;
      v25 = *(std::_Ref_count_base **)(v13 + 48);
      *(_QWORD *)(v13 + 48) = v23;
      if ( v25 )
      {
        std::_Ref_count_base::_Decref(v25);
      }
      if ( *v14 == v34 )
      {
        if ( v23 )
        {
          _InterlockedIncrement(v23 + 2);
        }
        *((_QWORD *)this + 31) = v22;
        v25 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
        *((_QWORD *)this + 32) = v23;
        if ( v25 )
        {
          std::_Ref_count_base::_Decref(v25);
        }
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer(
        (__int64)v25,
        &EVTDESC_SYNCHRONOUSSUPERWETINK_LOOKUPPERFRAMEDATA_NEW_FROM_GUEST,
        this,
        *v14);
    }
    *v35 = 1;
    if ( v23 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v23);
    }
    if ( !v18 )
    {
LABEL_31:
      v26 = 1;
      if ( v15 )
      {
        goto LABEL_24;
      }
      goto LABEL_32;
    }
LABEL_24:
    v6 = v36;
    v4 = (std::_Ref_count_base **)((char *)this + 264);
  }
}
