/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180231E60
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x18022F950 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802320DC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x1802322C4 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x1802322F0 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1802323F8 (-_GetDragWindowCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180232614 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18023282C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180232DD8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 */

void __fastcall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  int v1; // ebx
  __int64 v3; // rcx
  bool v4; // zf
  int v5; // ebx
  unsigned __int16 IsComputingImageCF; // ax
  int DWORD; // eax
  unsigned __int16 ComputedDragImageCF; // ax
  unsigned int v9; // eax
  unsigned __int16 DragWindowCF; // ax
  unsigned int v11; // eax
  __int64 v12; // rsi
  _OWORD *v13; // rax
  _OWORD *v14; // rbx
  __int64 v15; // rax
  _OWORD *v16; // rcx
  __int128 v17; // xmm1
  STGMEDIUM v18; // [rsp+20h] [rbp-40h] BYREF
  __int16 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  int v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]
  int v23; // [rsp+50h] [rbp-10h]

  v1 = *((_DWORD *)this + 48);
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
    LODWORD(v3) = DataObj_GetDWORD(v3, (unsigned __int16)g_cfDisableDragText, 0LL);
  *((_DWORD *)this + 48) = v3;
  v4 = v1 == (_DWORD)v3;
  v5 = *((_DWORD *)this + 49);
  *((_DWORD *)this + 314) |= !v4;
  if ( *((_QWORD *)this + 20) )
  {
    IsComputingImageCF = _GetIsComputingImageCF();
    DWORD = DataObj_GetDWORD(*((_QWORD *)this + 20), IsComputingImageCF, 0LL);
  }
  else
  {
    DWORD = 0;
  }
  *((_DWORD *)this + 49) = DWORD;
  if ( v5 && !DWORD && *((_QWORD *)this + 20) )
  {
    CDragDropHelper::_FreeSourceDragImage(this);
    ComputedDragImageCF = _GetComputedDragImageCF();
    v9 = DataObj_GetDWORD(*((_QWORD *)this + 20), ComputedDragImageCF, 0LL);
    *((_QWORD *)this + 11) = v9;
    if ( v9 )
    {
      CDragDropHelper::_SaveToDataObject(this, *((struct IDataObject **)this + 20));
      CDragDropHelper::_FreeSourceDragImage(this);
      CDragDropHelper::_LoadFromDataObject(this, *((struct IDataObject **)this + 20));
    }
    *((_DWORD *)this + 314) = 1;
    DragWindowCF = _GetDragWindowCF();
    v11 = DataObj_GetDWORD(*((_QWORD *)this + 20), DragWindowCF, 0LL);
    if ( v11 )
      SendMessageW((HWND)v11, 0x403u, 0LL, 0LL);
  }
  v20 = 0LL;
  v22 = -1;
  v18.tymed = 0;
  v12 = *((_QWORD *)this + 20);
  v19 = g_cfDropDescription;
  v21 = 1;
  v23 = 1;
  v18.hBitmap = 0LL;
  v18.pUnkForRelease = 0LL;
  if ( v12 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v12 + 24LL))(v12, &v19, &v18) >= 0 )
  {
    v13 = GlobalLock(v18.hBitmap);
    v14 = v13;
    if ( v13 )
    {
      if ( !*((_DWORD *)this + 313) || memcmp_0(v13, (char *)this + 208, 0x414uLL) )
      {
        v15 = 8LL;
        *((_DWORD *)this + 314) = 1;
        v16 = (_OWORD *)((char *)this + 208);
        do
        {
          *v16 = *v14;
          v16[1] = v14[1];
          v16[2] = v14[2];
          v16[3] = v14[3];
          v16[4] = v14[4];
          v16[5] = v14[5];
          v16[6] = v14[6];
          v16 += 8;
          v17 = v14[7];
          v14 += 8;
          *(v16 - 1) = v17;
          --v15;
        }
        while ( v15 );
        *v16 = *v14;
        *((_DWORD *)v16 + 4) = *((_DWORD *)v14 + 4);
        *((_DWORD *)this + 313) = 1;
      }
      GlobalUnlock(v18.hBitmap);
    }
    ReleaseStgMedium(&v18);
  }
}
