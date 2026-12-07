/*
 * XREFs of ?FindClosestTargetMode@DMMVIDPNTARGETMODESET@@QEAAPEBVDMMVIDPNTARGETMODE@@IIU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@EEE@Z
 * Callers:
 *     ?FindClosestTargetMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEBU_D3DKMT_DISPLAYMODE@@QEAUD3DKMDT_HVIDPNTARGETMODESET__@@EEEPEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 */

const struct DMMVIDPNTARGETMODE *__fastcall DMMVIDPNTARGETMODESET::FindClosestTargetMode(
        DMMVIDPNTARGETMODESET *this,
        unsigned int a2,
        unsigned int a3,
        struct _D3DDDI_RATIONAL a4,
        enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING a5,
        char a6,
        char a7,
        char a8)
{
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v8; // r15d
  DMMVIDPNTARGETMODESET *v9; // rax
  struct DMMVIDPNTARGETMODE *NextMode; // rdi
  struct DMMVIDPNTARGETMODE *v11; // rsi
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned int v14; // ebp
  unsigned int v15; // r14d
  unsigned int v16; // ebx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // edx
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v21; // edi
  int v22; // ebx
  unsigned int v24; // eax
  unsigned int v25; // [rsp+30h] [rbp-48h]
  struct _D3DDDI_RATIONAL v27; // [rsp+98h] [rbp+20h] BYREF

  v27 = a4;
  v8 = a5;
  v9 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
  NextMode = 0LL;
  v11 = 0LL;
  v12 = a3;
  v13 = a2;
  if ( v9 != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
  {
    NextMode = (DMMVIDPNTARGETMODESET *)((char *)v9 - 8);
  }
  if ( !NextMode )
  {
    goto LABEL_24;
  }
  v14 = -1;
  v15 = -1;
  v25 = a3 * a2;
  do
  {
    if ( (!a7 || *((_DWORD *)NextMode + 21) == (_DWORD)v13 && *((_DWORD *)NextMode + 22) == (_DWORD)v12)
      && (!a8 || (int)(*((_DWORD *)NextMode + 30) << 29) >> 29 == v8) )
    {
      v16 = DmmMapVSyncFromRationalToInteger(&v27, v8, 0LL);
      v17 = DmmMapVSyncFromRationalToInteger(
              (const struct _D3DDDI_RATIONAL *)((char *)NextMode + 92),
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*((_DWORD *)NextMode + 30) << 29) >> 29),
              0LL);
      v18 = v17 - v16;
      if ( v17 <= v16 )
      {
        v18 = v16 - v17;
      }
      v19 = *((_DWORD *)NextMode + 21) * *((_DWORD *)NextMode + 22);
      v20 = v19 - v25;
      if ( v19 <= v25 )
      {
        v20 = v25 - v19;
      }
      if ( v18 < v14 )
      {
        v14 = v18;
LABEL_18:
        v11 = NextMode;
        v15 = v20;
        goto LABEL_19;
      }
      if ( v18 == v14 && v20 < v15 )
      {
        goto LABEL_18;
      }
    }
LABEL_19:
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(this, NextMode);
  }
  while ( NextMode );
  if ( !v11 )
  {
LABEL_24:
    v24 = DmmMapVSyncFromRationalToInteger(&v27, v8, 0LL);
    WdLogSingleEntry4(7LL, v13, v12, v24, (__int64)this);
    WdLogGlobalForLineNumber = 588;
    return v11;
  }
  if ( a6 )
  {
    v21 = (int)(*((_DWORD *)v11 + 30) << 29) >> 29;
    v22 = DmmMapVSyncFromRationalToInteger(&v27, v8, 0LL);
    if ( (unsigned int)DmmMapVSyncFromRationalToInteger((const struct _D3DDDI_RATIONAL *)((char *)v11 + 92), v21, 0LL) != v22 )
    {
      return 0LL;
    }
  }
  return v11;
}
