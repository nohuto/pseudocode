/*
 * XREFs of ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ??1CWindowList@@UEAA@XZ
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?DestroyPendingSprites@CWindowList@@QEAAXXZ
 *     ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?CheckForMaximizedChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ForceShowWindow@CTopLevelWindow@@QEAAX_N@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 */

void __fastcall CWindowList::ImmediateDestroySprite(CWindowList *this, struct CWindowData *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rdx
  struct CWindowData *v8; // rax
  struct CWindowData **v9; // rcx
  char *v10; // r14
  char *v11; // r15
  char v12; // r12
  __int64 *v13; // rax
  CContainerVisual ***v14; // rsi
  CTopLevelWindow *v15; // rcx
  char v16; // r15
  char v17; // al
  CContainerVisual **v18; // rcx
  CContainerVisual **v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD v23[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v24; // [rsp+30h] [rbp-50h]
  __int128 v25; // [rsp+40h] [rbp-40h]
  __int128 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  char v28; // [rsp+68h] [rbp-18h]
  __int128 v29; // [rsp+70h] [rbp-10h]
  struct CWindowData *Buffer; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+38h] BYREF

  v4 = 0LL;
  v5 = *((_DWORD *)this + 84);
  v6 = *((_QWORD *)this + 39);
  if ( v5 )
  {
    do
    {
      if ( a2 == *(struct CWindowData **)(v6 + 8 * v4) )
      {
        break;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v5 );
  }
  if ( (unsigned int)v4 < v5 )
  {
    if ( (unsigned int)v4 < v5 - 1 )
    {
      do
      {
        v7 = (unsigned int)(v4 + 1);
        *(_QWORD *)(v6 + 8 * v4) = *(_QWORD *)(v6 + 8 * v7);
        v4 = v7;
      }
      while ( (unsigned int)v7 < *((_DWORD *)this + 84) - 1 );
    }
    --*((_DWORD *)this + 84);
  }
  v8 = *(struct CWindowData **)a2;
  if ( *(struct CWindowData **)(*(_QWORD *)a2 + 8LL) != a2
    || (v9 = (struct CWindowData **)*((_QWORD *)a2 + 1), *v9 != a2) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  v10 = (char *)a2 + 736;
  *((_QWORD *)v8 + 1) = v9;
  v11 = (char *)a2 + 736;
  v12 = *((_BYTE *)a2 + 736);
  *((_QWORD *)a2 + 1) = a2;
  *(_QWORD *)a2 = a2;
  if ( (v12 & 4) != 0 )
  {
    Buffer = a2;
    v13 = (__int64 *)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 344), &Buffer);
    if ( v13 )
    {
      v31 = *v13;
      if ( !RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 344), &v31) )
      {
        RaiseFailFastException(0LL, 0LL, 1u);
        v11 = (char *)a2 + 736;
      }
    }
    *v10 &= ~4u;
  }
  v14 = (CContainerVisual ***)((char *)a2 + 440);
  v15 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
  if ( v15 )
  {
    CTopLevelWindow::ForceShowWindow(v15, 0);
    v10 = v11;
  }
  v16 = *v10;
  v17 = *v10;
  *((_QWORD *)a2 + 4) = 0LL;
  *v10 = v17 & 0xFE;
  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 20) )
  {
    CWindowList::CheckForMaximizedChange(this, a2);
    if ( (v16 & 1) != 0 )
    {
      if ( *((_DWORD *)a2 + 32) == 1 || (v12 & 4) == 0 )
      {
        CWindowList::ShowHide(this, a2, 1);
      }
      v14 = (CContainerVisual ***)((char *)a2 + 440);
    }
    else
    {
      CWindowData::OnVisibilityUpdated((CWindowData **)a2);
    }
  }
  v18 = (CContainerVisual **)*((_QWORD *)a2 + 56);
  if ( v18 )
  {
    CVisual::RemoveSelfFromParent(v18);
  }
  v19 = *v14;
  if ( *v14 )
  {
    CVisual::RemoveSelfFromParent(v19);
  }
  *((_BYTE *)a2 + 737) &= ~0x20u;
  CWindowList::OnGDISurfaceChange((CWindowList *)v19, a2);
  v23[0] = *((_QWORD *)a2 + 17);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v23[1] = 0LL;
  v27 = -1LL;
  v28 = 0;
  v20 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), v23);
  if ( v20 )
  {
    v20 = (_QWORD *)v20[8];
  }
  if ( *((_QWORD **)a2 + 5) == v20 )
  {
    CWindowList::UpdateDesktopWindowReplacement(this, *((_QWORD *)a2 + 17));
  }
  if ( !*((_QWORD *)a2 + 3) )
  {
    CWindowList::ImmediateDestroyWindow(this, a2, v21, v22);
  }
}
