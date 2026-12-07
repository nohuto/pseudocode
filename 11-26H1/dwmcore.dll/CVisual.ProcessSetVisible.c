/*
 * XREFs of ?ProcessSetVisible@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETVISIBLE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?UpdateBackdropCounts@CVisual@@IEAAXPEBV1@_N@Z
 */

__int64 __fastcall CVisual::ProcessSetVisible(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETVISIBLE *a3,
        const char *a4)
{
  char v5; // dl
  CVisual *v7; // rcx
  char v8; // r8

  v5 = *((_BYTE *)a3 + 8);
  if ( v5 != ((*((_BYTE *)this + 102) & 0x20) != 0) )
  {
    *((_BYTE *)this + 102) ^= (*((_BYTE *)this + 102) ^ (32 * v5)) & 0x20;
    v7 = (CVisual *)*((_QWORD *)this + 11);
    if ( v7 )
    {
      if ( v5 )
      {
        CVisual::DirtyForVisibleChild(v7, this);
        v8 = 1;
      }
      else
      {
        CVisual::DirtyForInvisibleChild(v7, this, (__int64)a3, a4);
        v8 = 0;
      }
      CVisual::UpdateBackdropCounts(*((CVisual **)this + 11), this, v8);
    }
  }
  return 0LL;
}
