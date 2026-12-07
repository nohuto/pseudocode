/*
 * XREFs of ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?ProcessRemoveChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVECHILD@@@Z
 *     ?ProcessSetVisible@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETVISIBLE@@@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 *     ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$emplace_back@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCVisual@@@Z
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPure2DRect@@YA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CVisual::DirtyForInvisibleChild(CVisual *this, struct CVisual *a2, __int64 a3, const char *a4)
{
  CVisual *v5; // rsi
  unsigned int v6; // ebp
  float *v7; // rcx
  CComposition *v8; // rbx
  int ManipulationManager; // eax
  struct CManipulationManager *v10; // rbx
  __int64 v11; // r9
  _DWORD *v12; // rdx
  __int64 v13; // rax
  _BYTE *v14; // r8
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rbx
  unsigned __int64 v20; // rdi
  char **v21; // r15
  __int64 v22; // rax
  __int64 v23; // r12
  char **v24; // r14
  char *i; // r14
  _QWORD *v26; // rbx
  unsigned __int64 v27; // rdi
  char **v28; // rsi
  __int64 v29; // rax
  char **v30; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  struct CManipulationManager *v32; // [rsp+50h] [rbp+8h] BYREF

  v5 = this;
  v6 = 17;
  if ( (*((_BYTE *)this + 96) & 4) == 0 )
  {
    v7 = (float *)((char *)a2 + 148);
    if ( !*((_DWORD *)a2 + 27) || IsPure2DRect((__int64)v7) )
    {
      CVisual::AddAdditionalDirtyRect((__int64)v5, v7, 0, a4);
    }
    else
    {
      v6 = 21;
    }
  }
  if ( (*((_BYTE *)a2 + 101) & 0x10) != 0 )
  {
    v8 = (CComposition *)*((_QWORD *)v5 + 3);
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
    ManipulationManager = CComposition::GetManipulationManager(v8, &v32);
    v10 = v32;
    if ( ManipulationManager >= 0 )
    {
      CManipulationManager::QueueMidManipulationUpdate((__int64)v32, 3u, (__int64)a2);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = *((_QWORD *)v5 + 3);
  v32 = a2;
  if ( !*(_BYTE *)(v11 + 6506) )
  {
    v12 = (_DWORD *)*((_QWORD *)a2 + 28);
    if ( (*v12 & 0x2000000) == 0 )
    {
LABEL_17:
      if ( (*((_DWORD *)a2 + 24) & 0x1000) == 0 && (*((_BYTE *)a2 + 96) & 0x10) == 0 )
      {
        goto LABEL_19;
      }
LABEL_49:
      std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::emplace_back<CVisual * &>(
        v11 + 6528,
        (__int64 *)&v32);
      *((_BYTE *)a2 + 96) |= 0x20u;
      goto LABEL_19;
    }
    v13 = (unsigned int)v12[1];
    v14 = v12 + 2;
    v15 = 0LL;
    if ( (_DWORD)v13 )
    {
      while ( *v14 != 7 )
      {
        v15 = (unsigned int)(v15 + 1);
        ++v14;
        if ( (unsigned int)v15 >= (unsigned int)v13 )
        {
          goto LABEL_55;
        }
      }
    }
    else
    {
LABEL_55:
      if ( (unsigned int)v15 >= (unsigned int)v13 )
      {
        v16 = 0LL;
        goto LABEL_14;
      }
    }
    v16 = (__int64 *)((char *)&v12[2 * v15] + ((v13 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
LABEL_14:
    v17 = *v16;
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 112);
      if ( v18 )
      {
        if ( *(_QWORD *)(v18 + 64) )
        {
          goto LABEL_49;
        }
      }
    }
    goto LABEL_17;
  }
LABEL_19:
  if ( (*((_QWORD *)v5 + 4) & 3) != 0 )
  {
    if ( (*((_QWORD *)v5 + 4) & 3LL) == 1 )
    {
      v19 = (_QWORD *)(*((_QWORD *)v5 + 4) & 0xFFFFFFFFFFFFFFFCuLL);
      goto LABEL_23;
    }
    if ( (*((_QWORD *)v5 + 4) & 3LL) == 2 )
    {
      v19 = 0LL;
      goto LABEL_23;
    }
    if ( (*((_QWORD *)v5 + 4) & 3LL) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v19 = (_QWORD *)((char *)v5 + 32);
LABEL_23:
  v20 = detail::pointer_buffer_impl<CResource *,0>::last((__int64 *)v5 + 4);
  v21 = (char **)((char *)v5 + 88);
  while ( v19 != (_QWORD *)v20 )
  {
    v21 = (char **)((char *)v5 + 88);
    if ( *v19 != *((_QWORD *)v5 + 11) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, CVisual *))(*(_QWORD *)*v19 + 80LL))(*v19, 0LL, v5);
    }
    ++v19;
  }
  v22 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)v5 + 160LL))(v5);
  *((_BYTE *)v5 + 96) |= v6;
  v23 = v22;
  v24 = (char **)((char *)v5 + 88);
  if ( (v6 & 0xC) != 0 )
  {
    v24 = v21;
    v6 = v6 & 0xFFFFFF73 | 0x80;
    if ( v22 )
    {
      ++*(_DWORD *)(v22 + 28);
      v24 = (char **)((char *)v5 + 88);
    }
  }
  for ( i = *v24; (*((_BYTE *)v5 + 102) & 0x20) != 0 && i && (v6 & i[96]) != v6; i = *v30 )
  {
    i[96] |= v6;
    if ( (*((_QWORD *)i + 4) & 3) == 0 )
    {
      goto LABEL_44;
    }
    switch ( *((_QWORD *)i + 4) & 3LL )
    {
      case 1LL:
        v26 = (_QWORD *)(*((_QWORD *)i + 4) & 0xFFFFFFFFFFFFFFFCuLL);
        break;
      case 2LL:
        v26 = 0LL;
        break;
      case 3LL:
LABEL_44:
        v26 = i + 32;
        break;
      default:
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    v27 = detail::pointer_buffer_impl<CResource *,0>::last((__int64 *)i + 4);
    v28 = (char **)(i + 88);
    while ( v26 != (_QWORD *)v27 )
    {
      v28 = (char **)(i + 88);
      if ( *v26 != *((_QWORD *)i + 11) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v26 + 80LL))(*v26, 0LL, i);
      }
      ++v26;
    }
    v29 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)i + 160LL))(i);
    v30 = (char **)(i + 88);
    if ( v29 )
    {
      v30 = v28;
      if ( v23 != v29 )
      {
        if ( (v6 & 0x80u) != 0 )
        {
          ++*(_DWORD *)(v29 + 24);
        }
        v23 = v29;
        v30 = (char **)(i + 88);
      }
    }
    v5 = (CVisual *)i;
  }
}
