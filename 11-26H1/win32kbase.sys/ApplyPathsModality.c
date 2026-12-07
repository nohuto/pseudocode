/*
 * XREFs of ApplyPathsModality
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     _guard_dispatch_icall
 *     ApplyPathModalityToCdsRegistryStore
 *     DrvNotifyModeChangeStartStop
 *     GreIncrementDisplaySettingsUniqueness
 */

__int64 ApplyPathsModality(__int64 a1, unsigned int a2, char a3, void *a4, unsigned int *a5, _BYTE *a6, ...)
{
  bool *v7; // rax
  int v10; // eax
  __int64 v12; // rcx
  unsigned int *v13; // r14
  __int64 *v14; // r15
  unsigned int *v15; // rbp
  __int64 DxgkWin32kInterface; // rax
  int v17; // eax
  int *v18; // rcx
  int v19; // ebx
  unsigned int v20; // ecx
  unsigned int v21; // edi
  int v22; // ebx
  __int64 v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // r10
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned int v28; // ebx
  enum _DXGK_DIAG_SDC_STAGE *v29; // r14
  unsigned int v30; // r8d
  const signed __int64 *v31; // rdx
  unsigned int *v32; // rbp
  struct _MDEV **v33; // rdi
  __int64 v34; // rcx
  int *v35; // rax
  int *v36; // rax
  __int64 v37; // rax
  unsigned int v38; // r9d
  __int64 v39; // rcx
  unsigned int v40; // edx
  __int64 v41; // r8
  int v42[4]; // [rsp+50h] [rbp-38h] BYREF
  bool *v44; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  struct _MDEV **v46; // [rsp+C8h] [rbp+40h]
  int *v47; // [rsp+D0h] [rbp+48h]
  enum _DXGK_DIAG_SDC_STAGE *v48; // [rsp+D8h] [rbp+50h]
  __int64 v49; // [rsp+E0h] [rbp+58h]
  va_list va1; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v44 = va_arg(va1, bool *);
  v46 = va_arg(va1, struct _MDEV **);
  v47 = va_arg(va1, int *);
  v48 = va_arg(va1, enum _DXGK_DIAG_SDC_STAGE *);
  v49 = va_arg(va1, _QWORD);
  v42[0] = 0;
  v7 = v44;
  *a6 = 0;
  *v7 = 0;
  v10 = ApplyPathModalityToCdsRegistryStore(a1);
  if ( v10 < 0 )
  {
    *v47 = v10;
    *(_DWORD *)v48 = 50;
    return 0xFFFFFFFFLL;
  }
  DrvNotifyModeChangeStartStop(1LL);
  v13 = (unsigned int *)(a1 + 40);
  v14 = (__int64 *)(a1 + 48);
  v15 = (unsigned int *)(a1 + 40);
  if ( *(_DWORD *)(a1 + 40) )
  {
    goto LABEL_6;
  }
  if ( *v14 )
  {
    v15 = (unsigned int *)(a1 + 40);
LABEL_6:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 12482;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(DxgkWin32kInterface + 160))(a2 | 0x20000, a1, v49);
  if ( v17 >= 0 )
  {
    v20 = *v13;
    if ( !*v13 || (v13 = v15, !*v14) )
    {
      WdLogSingleEntry0(1LL);
      v20 = *v13;
      v15 = v13;
      WdLogGlobalForLineNumber = 12507;
    }
    v21 = 0;
    v22 = HIWORD(a2) & 0x40;
    if ( v20 )
    {
      v23 = *v14;
      do
      {
        v24 = v20;
        if ( (v22 & 0x40) != 0 )
        {
          v25 = 340LL * v21;
          v26 = *(unsigned int *)(v25 + v23 + 88);
          v27 = *(unsigned int *)(v25 + v23 + 120);
          if ( (_DWORD)v26 != (_DWORD)v27 )
          {
            WdLogSingleEntry4(4LL, *(int *)(v25 + v23 + 4), *(unsigned int *)(v25 + v23), v26, v27);
            v24 = *v15;
            v22 &= ~0x40u;
            WdLogGlobalForLineNumber = 12536;
          }
        }
        v23 = *v14;
        v20 = v24;
        if ( *(_BYTE *)(340LL * v21 + *v14 + 76) )
        {
          a3 = 1;
        }
        ++v21;
      }
      while ( v21 < v24 );
    }
    v28 = v22 & 0xFFFFFFF6;
    v29 = v48;
    v30 = 0;
    if ( *(_WORD *)(a1 + 20) )
    {
      v31 = (const signed __int64 *)(a1 + 56);
      while ( _bittest64(v31, 0x24u) )
      {
        ++v30;
        v31 += 37;
        if ( v30 >= *(unsigned __int16 *)(a1 + 20) )
        {
          goto LABEL_24;
        }
      }
      v33 = v46;
      v32 = a5;
      v19 = DrvChangeDisplaySettingsInternal(
              0LL,
              0LL,
              (struct D3DKMT_GETPATHSMODALITY *)a1,
              a4,
              a5,
              (char **)v46,
              0,
              v28 | (8 * (a3 & 1)) | 0x86,
              v44);
    }
    else
    {
LABEL_24:
      v32 = a5;
      v33 = v46;
      LOBYTE(v44) = 0;
      DrvChangeDisplayFallback(a4, a3, 1, (struct _MDEV *)a5, v46, v48, (bool *)va, v42);
      v19 = v42[0];
    }
    if ( v19 >= 0 )
    {
      if ( v19 == 1 )
      {
        v36 = v47;
        v19 = -1;
        *(_DWORD *)v29 = 52;
        *v36 = -1073741823;
      }
    }
    else
    {
      v35 = v47;
      *(_DWORD *)v29 = 16;
      *a6 = 1;
      *v35 = -1073741823;
    }
    v37 = DxDdGetDxgkWin32kInterface(v34);
    (*(void (__fastcall **)(__int64))(v37 + 168))(a1);
    if ( v19 == 2 )
    {
      v38 = *(_DWORD *)(a1 + 40);
      if ( v38 )
      {
        v39 = *(_QWORD *)(a1 + 48);
        if ( v39 )
        {
          v40 = 0;
          while ( 1 )
          {
            v41 = 340LL * v40;
            if ( *(_DWORD *)(v41 + v39 + 88)
              || *(_DWORD *)(v41 + v39 + 92)
              || *(_DWORD *)(v41 + v39 + 124)
              || *(_DWORD *)(v41 + v39 + 132) )
            {
              break;
            }
            if ( ++v40 >= v38 )
            {
              goto LABEL_41;
            }
          }
          LOBYTE(v39) = 1;
          *v33 = (struct _MDEV *)v32;
          v19 = 0;
          GreIncrementDisplaySettingsUniqueness(v39);
        }
      }
    }
  }
  else
  {
    v18 = v47;
    v19 = -1;
    *a6 = 1;
    *v18 = v17;
    *(_DWORD *)v48 = 51;
  }
LABEL_41:
  DrvNotifyModeChangeStartStop(0LL);
  return (unsigned int)v19;
}
