/*
 * XREFs of ?bLoadSourceNotMetaDEVBITMAP@MULTISURF@@AEAAHPEAUHDEV__@@@Z
 * Callers:
 *     ?bLoadSource@MULTISURF@@QEAAHPEAU_DISPSURF@@@Z
 *     ?bLoadSource@MULTISURF@@QEAAHPEAUHDEV__@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callees:
 *     ?bCreateDIB@MULTISURF@@AEAAHXZ
 */

__int64 __fastcall MULTISURF::bLoadSourceNotMetaDEVBITMAP(MULTISURF *this, HDEV a2)
{
  int *v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  HDEV v6; // r9
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  bool v10; // cf
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int *)((char *)this + 72);
  v4 = *(_QWORD *)this;
  v5 = *v3;
  v6 = *(HDEV *)(*(_QWORD *)this + 48LL);
  if ( (*v3 & 2) == 0 )
  {
    if ( v6 == a2 )
    {
      if ( (v5 & 1) != 0 )
      {
        *v3 = v5 & 0xFFFFFFFE;
        *(_QWORD *)(v4 + 40) = *((_QWORD *)this + 3);
        *(_QWORD *)(*(_QWORD *)this + 24LL) = *((_QWORD *)this + 4);
        *(_DWORD *)(*(_QWORD *)this + 112LL) = *((_DWORD *)this + 19);
      }
    }
    else if ( (v5 & 1) == 0 )
    {
      if ( (v5 & 4) == 0 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)this + 48LL);
        if ( v6 )
        {
          PDEVOBJ::vSync((__int64)&v13, *((_QWORD *)this + 11), *((_QWORD *)this + 12), 0LL);
          v4 = *(_QWORD *)this;
          v3 = (int *)((char *)this + 72);
        }
        v5 = *v3 | 4;
      }
      *v3 = v5 | 1;
      *(_QWORD *)(v4 + 40) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 24LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)this + 112LL) = 0;
    }
    return 1LL;
  }
  if ( v6 == a2 )
  {
    v12 = v4 + 24;
    v11 = 8LL;
    goto LABEL_7;
  }
  if ( *((_QWORD *)this + 5) || (result = MULTISURF::bCreateDIB(this), (_DWORD)result) )
  {
    v8 = *((_QWORD *)this + 5);
    v9 = v8 + 24;
    v10 = v8 != 0;
    v11 = 56LL;
    v12 = v9 & -(__int64)v10;
LABEL_7:
    *((_QWORD *)this + 11) = v12;
    *((_QWORD *)this + 12) = (char *)this + v11;
    return 1LL;
  }
  return result;
}
