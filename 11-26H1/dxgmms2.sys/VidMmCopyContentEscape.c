/*
 * XREFs of ?VidMmCopyContentEscape@@YAJW4_D3DKMT_ESCAPE_COPY_CONTENT_DIRECTION@@PEAXI_K2@Z
 * Callers:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall VidMmCopyContentEscape(int a1, void *a2, unsigned int a3, unsigned __int64 a4, size_t Size)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  struct DXGPROCESS *Current; // r13
  unsigned int v9; // edx
  unsigned int v11; // r8d
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // r13
  __int64 v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // rax
  _DWORD *v21; // rdx
  void *v22; // rax
  void *v23[2]; // [rsp+58h] [rbp-70h] BYREF
  _DWORD *v24; // [rsp+68h] [rbp-60h]
  __int64 v25; // [rsp+70h] [rbp-58h]
  _BYTE v26[16]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v27[24]; // [rsp+88h] [rbp-40h] BYREF

  v6 = a3;
  v7 = a1;
  Current = DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v27, (struct _KTHREAD **)Current);
  v23[0] = 0LL;
  if ( (int)v7 <= 1 )
  {
    if ( (a4 & 0xFFF) != 0 || (Size & 0xFFF) != 0 )
    {
      WdLogSingleEntry2(3LL, a4, Size);
      WdLogGlobalForLineNumber = 31283;
      goto LABEL_44;
    }
    if ( a4 + Size < a4 )
    {
      WdLogSingleEntry2(3LL, a4, Size);
      WdLogGlobalForLineNumber = 31289;
      goto LABEL_44;
    }
    v9 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
    if ( !(v9 < *((_DWORD *)Current + 74)
        && (v11 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v9 + 8), (unsigned int)v6 >> 30 == ((v11 >> 5) & 3))
        && (v11 & 0x2000) == 0
        && (v11 & 0x1F) != 0) )
    {
LABEL_15:
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 31297;
      goto LABEL_44;
    }
    v12 = *((_QWORD *)Current + 35);
    if ( (*(_BYTE *)(v12 + 16LL * v9 + 8) & 0x1F) != 5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(v13, 0x40000LL, v14, (__int64)L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL);
      goto LABEL_15;
    }
    v15 = *(_QWORD *)(v12 + 16LL * v9);
    if ( !v15 )
    {
      goto LABEL_15;
    }
    v16 = *(_QWORD *)(v15 + 24);
    if ( !v16 )
    {
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 31305;
      goto LABEL_44;
    }
    v17 = **(_QWORD **)v16;
    v25 = v17;
    v24 = *(_DWORD **)v17;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (struct DXGFASTMUTEX *const)(v17 + 136), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
    if ( (*(_DWORD *)(v16 + 28) & 4) != 0 || (*(_DWORD *)(v16 + 32) & 1) != 0 )
    {
      WdLogSingleEntry1(3LL, v16);
      WdLogGlobalForLineNumber = 31320;
      goto LABEL_24;
    }
    if ( (_DWORD)v7 == 1 && !*(_BYTE *)(v17 + 46) )
    {
      WdLogSingleEntry1(3LL, v17);
      WdLogGlobalForLineNumber = 31330;
LABEL_24:
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v26);
      goto LABEL_44;
    }
    if ( !*(_QWORD *)(v17 + 48) )
    {
      WdLogSingleEntry1(3LL, v17);
      WdLogGlobalForLineNumber = 31340;
      goto LABEL_24;
    }
    if ( (v24[16] & 1) != 0 )
    {
      WdLogSingleEntry1(3LL, v17);
      WdLogGlobalForLineNumber = 31350;
      v18 = -1073741811;
LABEL_31:
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v26);
      DXGHANDLETABLELOCKSHARED::~DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v27);
      return v18;
    }
    v19 = VidMmMapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v17, 0LL, 0LL, v23);
    if ( !v19 )
    {
      WdLogSingleEntry3(3LL, v17, a4, Size);
      WdLogGlobalForLineNumber = 31357;
      v18 = -1073741823;
      goto LABEL_31;
    }
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 1 )
      {
        v18 = -1073741811;
LABEL_40:
        if ( v23[0] )
        {
          VidMmUnmapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v17, v23[0]);
          v23[0] = 0LL;
        }
        goto LABEL_31;
      }
      v21 = (_DWORD *)(v19 + a4);
      v22 = a2;
    }
    else
    {
      v21 = a2;
      v22 = (void *)(a4 + v19);
    }
    v23[1] = v22;
    v24 = v21;
    memmove(v22, v21, Size);
    if ( !(_DWORD)v7 )
    {
      *(_BYTE *)(v17 + 46) = 1;
      *(_DWORD *)(v17 + 24) &= ~0x20000u;
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v17 + 232) + 96LL))(
        *(_QWORD *)(v17 + 232),
        *(_QWORD *)(v17 + 240));
    }
    v18 = 0;
    goto LABEL_40;
  }
  WdLogSingleEntry1(3LL, v7);
  WdLogGlobalForLineNumber = 31276;
LABEL_44:
  DXGHANDLETABLELOCKSHARED::~DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v27);
  return 3221225485LL;
}
