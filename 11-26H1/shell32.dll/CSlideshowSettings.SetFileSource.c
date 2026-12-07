/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 *     ?Release@CFileSource@@QEAAKXZ
 */

__int64 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  CFileSource *v3; // rcx
  volatile signed __int32 *v4; // rbx
  unsigned __int8 v5; // si
  bool IsEqual; // al
  unsigned int v7; // ecx
  __int64 result; // rax

  v3 = (CFileSource *)*((_QWORD *)this + 2);
  v4 = (volatile signed __int32 *)a2;
  if ( (v3 != 0LL) == (a2 != 0LL) )
  {
    if ( v3 )
    {
      if ( a2 )
      {
        IsEqual = CFileSource::IsEqual(v3, a2);
        v3 = (CFileSource *)*((_QWORD *)this + 2);
        v5 = IsEqual;
        if ( IsEqual )
        {
          v4 = (volatile signed __int32 *)*((_QWORD *)this + 2);
          goto LABEL_15;
        }
        goto LABEL_6;
      }
      v4 = (volatile signed __int32 *)v3;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = 1;
    goto LABEL_15;
  }
  v5 = 0;
LABEL_6:
  if ( v3 )
  {
    CFileSource::Release(v3);
  }
  if ( v4 )
  {
    _InterlockedIncrement(v4);
  }
  *((_DWORD *)this + 7) |= 4u;
  *((_QWORD *)this + 2) = v4;
LABEL_15:
  v7 = *((_DWORD *)this + 6) | 4;
  if ( !v4 )
  {
    v7 = *((_DWORD *)this + 6) & 0xFFFFFFFB;
  }
  result = v5;
  *((_DWORD *)this + 6) = v7;
  return result;
}
