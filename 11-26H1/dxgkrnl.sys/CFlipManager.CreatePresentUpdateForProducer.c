/*
 * XREFs of ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callers:
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 * Callees:
 *     ??0CFlipPresentUpdate@@QEAA@_K0_N@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HFHAEDEG@@@SAPEAX_K@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipManager::CreatePresentUpdateForProducer(
        CFlipManager *this,
        char a2,
        __int64 a3,
        unsigned __int8 a4,
        struct CFlipPropertySet *a5,
        struct CFlipPresentUpdate **a6,
        struct FlipManagerTokenIFlipInfo **a7)
{
  __int64 *v7; // rdi
  int v8; // ebp
  int v12; // esi
  CFlipPresentUpdate *v13; // rax
  CFlipPresentUpdate *v14; // rdi
  int v15; // eax
  unsigned __int64 v16; // r8
  CEndpointResourceStateManager *v17; // rcx
  int v18; // eax
  CFlipManager::PresentHistory *v19; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  v7 = (__int64 *)((char *)this + 232);
  v8 = a4;
  v12 = -1073741823;
  if ( *((_QWORD *)this + 6) == 1LL && (unsigned __int64)*v7 > 0xFFFFFFFF )
  {
    CFlipManager::MarkAsLost((__int64)this, -1073741823, 22, *v7);
  }
  if ( !*((_BYTE *)this + 32) )
  {
    v13 = (CFlipPresentUpdate *)DXGQUOTAALLOCATOR<256,1970291526>::operator new();
    if ( v13 && (v14 = CFlipPresentUpdate::CFlipPresentUpdate(v13, *v7, a3, a2)) != 0LL )
    {
      v15 = *((_DWORD *)this + 84);
      if ( !v15 )
      {
        v15 = v8 + 1;
        *((_DWORD *)this + 84) = v8 + 1;
      }
      v16 = *((_QWORD *)this + 46);
      v17 = (CFlipManager *)((char *)this + 56);
      if ( v15 == 2 )
      {
        v18 = CEndpointResourceStateManager::PrepareCompTexOptimizedUpdateForStateManager(v17, v14, v16);
      }
      else
      {
        v18 = CEndpointResourceStateManager::PrepareIncrementalUpdateForStateManager(v17, v14, v16);
      }
      v12 = v18;
      if ( v18 < 0
        || *((_QWORD *)this + 6) == 1LL
        && (v12 = CEndpointResourceStateManager::PrepareIFlipInfo(
                    (struct _LIST_ENTRY *)((char *)this + 56),
                    a5,
                    *((_DWORD *)this + 92),
                    v14,
                    a7),
            v12 < 0) )
      {
        (*(void (__fastcall **)(CFlipPresentUpdate *, __int64))(*(_QWORD *)v14 + 24LL))(v14, 1LL);
      }
      else
      {
        CFlipPresentUpdate::SetFlipPropertySet(v14, a5);
        v19 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
        if ( v19 )
        {
          NextEntry = CFlipManager::PresentHistory::GetNextEntry(v19);
          *((_DWORD *)NextEntry + 10) = 0;
          *((_QWORD *)NextEntry + 2) = *((_QWORD *)v14 + 8);
        }
        *a6 = v14;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v12;
}
