/*
 * XREFs of ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngCopyBits
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     ?GetLockedSURFOBJ@UMPDSURFOBJ@@AEAAPEAU_SURFOBJ@@PEAU2@@Z
 *     ?ValidateAndReferencePDEV@@YA_NPEAUHDEV__@@@Z
 *     __security_check_cookie
 */

UMPDSURFOBJ *__fastcall UMPDSURFOBJ::UMPDSURFOBJ(UMPDSURFOBJ *this, struct _SURFOBJ *a2, struct UMPDOBJ *a3)
{
  struct _SURFOBJ *LockedSURFOBJ; // rax
  int v5; // ecx
  HDEV hdev; // rdi
  char v7; // al
  _DWORD v9[4]; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  LockedSURFOBJ = a2;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)this = a2;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( a2 == *((struct _SURFOBJ **)a3 + 9) )
  {
    LockedSURFOBJ = (struct _SURFOBJ *)*((_QWORD *)a3 + 8);
  }
  else if ( a2 == *((struct _SURFOBJ **)a3 + 11) )
  {
    LockedSURFOBJ = (struct _SURFOBJ *)*((_QWORD *)a3 + 10);
  }
  else
  {
    if ( a2 != *((struct _SURFOBJ **)a3 + 13) )
    {
      *(_QWORD *)this = 0LL;
      goto LABEL_17;
    }
    LockedSURFOBJ = (struct _SURFOBJ *)*((_QWORD *)a3 + 12);
  }
  *(_QWORD *)this = LockedSURFOBJ;
  if ( LockedSURFOBJ )
  {
LABEL_2:
    v5 = 0;
    goto LABEL_3;
  }
LABEL_17:
  LockedSURFOBJ = UMPDSURFOBJ::GetLockedSURFOBJ(this, a2);
  *(_QWORD *)this = LockedSURFOBJ;
  v5 = 1;
  if ( !LockedSURFOBJ )
  {
    goto LABEL_2;
  }
LABEL_3:
  *((_DWORD *)this + 2) = v5;
  if ( LockedSURFOBJ )
  {
    hdev = LockedSURFOBJ->hdev;
    if ( hdev )
    {
      v7 = ValidateAndReferencePDEV((Gre::Base *)LockedSURFOBJ->hdev);
    }
    else
    {
      v7 = LockedSURFOBJ->iType == 0;
    }
    if ( v7 )
    {
      *((_QWORD *)this + 2) = hdev;
      if ( !*((_DWORD *)this + 14) )
      {
        PushThreadGuardedObject((__int64)this + 24, (__int64)this, (__int64)UMPDSURFOBJ::Cleanup);
        *((_DWORD *)this + 14) = 1;
      }
    }
    else
    {
      if ( *((_DWORD *)this + 2) )
      {
        EngUnlockSurface(*(SURFOBJ **)this);
        *((_DWORD *)this + 2) = 0;
      }
      *(_QWORD *)this = 0LL;
      v9[0] = 45276645;
      v9[2] = 0;
      v9[1] = (hdev != 0LL) + 1;
      RtlLogUnexpectedCodepath((__int64)v9);
    }
  }
  return this;
}
