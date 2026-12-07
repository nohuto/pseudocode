/*
 * XREFs of ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceIconicRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GDISurfaceChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnThumbnailAdded@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowData::NotifyRepresentationChanged(CWindowData *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v4; // esi
  int v5; // edi
  int v7; // eax
  CSecondaryWindowRepresentation **v8; // rbx
  unsigned int v9; // r14d
  unsigned int v10; // r14d
  __int64 i; // rdi
  signed __int32 v12; // eax
  void *lpMem[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  unsigned int v15; // [rsp+48h] [rbp-8h]
  void *Src; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)this + 130);
  if ( v5 )
  {
    *(_OWORD *)lpMem = 0LL;
    v14 = 0LL;
    v15 = 0;
    Src = (void *)*((_QWORD *)this + 62);
    v7 = DynArrayImpl<0>::Grow((__int64)lpMem, 8u, v5, a4, (unsigned __int64 *)&Src);
    v8 = (CSecondaryWindowRepresentation **)lpMem[0];
    if ( v7 >= 0 )
    {
      v9 = v15;
      memcpy_0((char *)lpMem[0] + 8 * v15, Src, (unsigned int)(8 * v5));
      v10 = v5 + v9;
      v15 = v10;
      for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
      {
        v12 = CSecondaryWindowRepresentation::OnRepresentationUpdated(v8[i]);
        v4 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x530u, 0LL);
          break;
        }
      }
    }
    if ( v8 != lpMem[1] )
    {
      DefaultHeap::Free(v8);
    }
  }
  return v4;
}
