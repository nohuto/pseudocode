/*
 * XREFs of ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 * Callers:
 *     GreDwmGetSurfaceData
 * Callees:
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 */

__int64 __fastcall SFMLOGICALSURFACE::GetSoSurfaceData(SFMLOGICALSURFACE *this, struct tagDWMSURFACEDATA *a2)
{
  __int64 SessionState; // rax
  _DWORD *v5; // r10
  _ACCESS_STATE *ObjectType; // r8
  __int64 v7; // r9
  SFMLOGICALSURFACE *v8; // rcx
  __int64 v9; // r10
  __int64 v10; // r10
  __int64 v12; // rax

  SessionState = W32GetSessionState(this, a2);
  v5 = (_DWORD *)*((_QWORD *)this + 23);
  LODWORD(ObjectType) = 0;
  v7 = *(_QWORD *)(SessionState + 96);
  if ( !v5 )
  {
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = *((_DWORD *)this + 68);
    *((_DWORD *)a2 + 2) = *((_DWORD *)this + 69);
    *((_DWORD *)a2 + 3) = 6;
    goto LABEL_8;
  }
  *((_DWORD *)a2 + 1) = v5[8];
  *((_DWORD *)a2 + 2) = v5[9];
  *((_DWORD *)a2 + 3) = v5[18];
  *((_DWORD *)a2 + 4) = v5[16];
  *((_QWORD *)a2 + 3) = SFMLOGICALSURFACE::uiCookie(this);
  if ( *(_DWORD *)(v9 + 72) != 6 )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v8) )
  {
    *(_DWORD *)a2 = 2;
    *((_QWORD *)a2 + 5) = *(_QWORD *)(v10 + 544);
    v12 = *(_QWORD *)(v10 + 552);
    goto LABEL_9;
  }
  if ( *(_ACCESS_STATE **)(v10 + 224) == ObjectType )
  {
LABEL_7:
    *(_DWORD *)a2 = (_DWORD)ObjectType;
LABEL_8:
    v12 = *(_QWORD *)(v7 + 4668);
LABEL_9:
    *((_QWORD *)a2 + 4) = v12;
    return (unsigned int)ObjectType;
  }
  *(_DWORD *)a2 = 1;
  *((_QWORD *)a2 + 4) = *(_QWORD *)(v7 + 4668);
  LODWORD(ObjectType) = ObOpenObjectByPointer(
                          *(PVOID *)(v10 + 224),
                          0,
                          ObjectType,
                          (_DWORD)ObjectType + 6,
                          (POBJECT_TYPE)ObjectType,
                          (KPROCESSOR_MODE)ObjectType,
                          (PHANDLE)a2 + 5);
  return (unsigned int)ObjectType;
}
