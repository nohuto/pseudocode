/*
 * XREFs of ?UnbindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *a3)
{
  int v6; // ebx
  BOOL v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v11; // rax
  unsigned int *v12; // rdi
  DxgkCompositionObject *v13; // rax
  DxgkCompositionObject *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rdx
  int v22; // eax
  _BYTE v24[72]; // [rsp+50h] [rbp-48h] BYREF

  v6 = -1073741811;
  v7 = 0;
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v24);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  if ( Current )
  {
    if ( (*((_DWORD *)Current + 102) & 0x800) == 0 )
    {
      v7 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 232LL))() != 0;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 520;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  if ( !v7 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 553;
    v12 = (unsigned int *)((char *)a2 + 12);
LABEL_15:
    WdLogSingleEntry3(3LL, *v12, *((int *)a2 + 4), v6);
    WdLogGlobalForLineNumber = 579;
    goto LABEL_16;
  }
  v11 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, v11, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
  v12 = (unsigned int *)((char *)a2 + 12);
  v13 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                                   *((_QWORD *)this + 1),
                                   *((unsigned int *)a2 + 3),
                                   17LL);
  v14 = v13;
  if ( v13 )
  {
    DxgkCompositionObject::AddRef(v13);
  }
  else
  {
    v14 = 0LL;
    WdLogSingleEntry2(3LL, *v12, -1073741811LL);
    WdLogGlobalForLineNumber = 548;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  if ( !v14 )
  {
    goto LABEL_15;
  }
  v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15, v17);
  v18[3] = *v12;
  v18[4] = v14;
  v18[5] = *((int *)a2 + 4);
  v19 = *((_QWORD *)v14 + 4);
  v20 = *((_DWORD *)a2 + 4) == 0;
  WdLogGlobalForLineNumber = 561;
  LOBYTE(v21) = !v20;
  v22 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v19 + 32))((_QWORD *)v14 + 4, v21);
  v6 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry4(3LL, *v12, (__int64)v14, *((int *)a2 + 4), v22);
    WdLogGlobalForLineNumber = 569;
  }
  DxgkCompositionObject::Release(v14);
  if ( v6 < 0 )
  {
    goto LABEL_15;
  }
LABEL_16:
  *((_DWORD *)a3 + 1) = v6;
  return (unsigned int)v6;
}
