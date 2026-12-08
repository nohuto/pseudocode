/*
 * XREFs of MiParseImageLoadConfig
 * Callers:
 *     MiRelocateMapImage
 * Callees:
 *     __security_check_cookie
 *     LdrCaptureDynamicRelocationTableHeader
 *     memmove
 *     memset_0
 *     MiCaptureImageCfgContext
 *     MiCaptureRetpolineRelocationTables
 *     MiCreateRetpolineRelocationInformation
 *     MiDereferenceControlAreaFile
 *     MiFreeImageCfgContext
 *     MiFreeImageLoadConfig
 *     MiFreeImageRetpolineContext
 *     MiImageLoadConfigSize
 *     MiIsImportOptimizationEnabled
 *     MiIsRetpolineEnabled
 *     MiLogRelocationRva
 *     MiModeCopyExceptionFilterEx
 *     MiReferenceControlAreaFile
 *     RtlCreateFunctionOverrideFixupInfo
 *     RtlCreateRvaList
 *     RtlInitializeImageSystemOverride
 */

__int64 __fastcall MiParseImageLoadConfig(__int64 a1, char *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v7; // r14d
  ULONG_PTR v8; // r13
  __int64 v9; // rcx
  int RvaList; // edi
  unsigned int v12; // ecx
  char *v13; // rdx
  _QWORD *v14; // rdi
  __int64 v15; // r8
  int *v16; // rcx
  int v17; // ecx
  unsigned int v18; // r9d
  char v19; // si
  char v20; // dl
  __int16 *v21; // rax
  __int16 v22; // r13
  char *v23; // r14
  struct _RTL_SYSTEM_OVERRIDE_INFORMATION *v24; // rdx
  int v25; // eax
  __m128i *v26; // rax
  unsigned int v27; // r9d
  int v28; // eax
  int v29; // [rsp+28h] [rbp-4B0h]
  unsigned int v30; // [rsp+60h] [rbp-478h]
  unsigned int v31; // [rsp+64h] [rbp-474h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-470h] BYREF
  _QWORD *v33; // [rsp+70h] [rbp-468h]
  int v34; // [rsp+78h] [rbp-460h] BYREF
  __int64 v35; // [rsp+80h] [rbp-458h]
  unsigned int v36; // [rsp+90h] [rbp-448h]
  unsigned int v37; // [rsp+A0h] [rbp-438h]
  int v38[2]; // [rsp+A8h] [rbp-430h]
  __int64 v39; // [rsp+B0h] [rbp-428h]
  __int16 *v40; // [rsp+B8h] [rbp-420h]
  __int64 v41; // [rsp+C0h] [rbp-418h]
  PVOID BaseOfImage; // [rsp+C8h] [rbp-410h]
  __int64 v43; // [rsp+D0h] [rbp-408h]
  int *v44; // [rsp+D8h] [rbp-400h]
  __int64 v45; // [rsp+E0h] [rbp-3F8h] BYREF
  unsigned int *v46; // [rsp+E8h] [rbp-3F0h]
  _QWORD v47[8]; // [rsp+F0h] [rbp-3E8h] BYREF
  _OWORD v48[13]; // [rsp+130h] [rbp-3A8h] BYREF
  __int32 v49; // [rsp+200h] [rbp-2D8h]
  int v50[2]; // [rsp+210h] [rbp-2C8h] BYREF
  _QWORD *v51; // [rsp+218h] [rbp-2C0h]
  char *v52; // [rsp+220h] [rbp-2B8h]
  __int64 v53; // [rsp+228h] [rbp-2B0h]
  unsigned int v54; // [rsp+230h] [rbp-2A8h]
  int v55; // [rsp+234h] [rbp-2A4h]
  __int64 *v56; // [rsp+238h] [rbp-2A0h]
  _BYTE v57[4]; // [rsp+240h] [rbp-298h] BYREF
  __int16 v58; // [rsp+244h] [rbp-294h]
  int v59; // [rsp+258h] [rbp-280h]
  unsigned int v60[8]; // [rsp+260h] [rbp-278h] BYREF
  _DWORD Src[8]; // [rsp+280h] [rbp-258h] BYREF
  __int64 (__fastcall *v62)(__int64, __int64, int *); // [rsp+2A0h] [rbp-238h]
  __int64 (__fastcall *v63)(_DWORD *, unsigned int **, int *); // [rsp+2A8h] [rbp-230h]
  __int64 v64; // [rsp+2C8h] [rbp-210h]
  __int64 v65; // [rsp+2D0h] [rbp-208h]
  __m128i v66[21]; // [rsp+340h] [rbp-198h] BYREF

  *(_QWORD *)v38 = a3;
  BaseOfImage = a2;
  v43 = a1;
  v47[5] = a1;
  v44 = (int *)a5;
  v35 = a1;
  v47[2] = a2;
  v47[3] = a3;
  v36 = a4;
  v47[4] = a5;
  memset_0(v50, 0, 0x130uLL);
  v7 = 328;
  memset_0(v66, 0, 0x148uLL);
  v32 = 0;
  v45 = 0LL;
  *(_DWORD *)a5 = 0;
  v31 = 0;
  v8 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v9 = *(_QWORD *)v43;
  v30 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 56LL) + 64LL);
  v37 = v30;
  v39 = *(_QWORD *)(v9 + 56);
  v47[7] = v39;
  v41 = **(_QWORD **)v38;
  v47[6] = v41;
  v46 = (unsigned int *)(*(_QWORD *)v38 + 160LL);
  v47[0] = *(_QWORD *)(*(_QWORD *)v38 + 160LL);
  v40 = (__int16 *)(*(_QWORD *)v38 + 48LL);
  RvaList = MiImageLoadConfigSize(
              &v32,
              a2,
              *(_DWORD *)(*(_QWORD *)v38 + 16LL),
              (unsigned int *)v47,
              *(_WORD *)(*(_QWORD *)v38 + 48LL));
  if ( RvaList >= 0 && v32 )
  {
    if ( *v40 == 523 )
    {
      v12 = 148;
    }
    else
    {
      if ( *v40 != 267 )
      {
LABEL_51:
        v8 = 0LL;
        goto LABEL_2;
      }
      v12 = 92;
    }
    if ( v32 >= v12 )
    {
      v13 = &a2[*v46];
      if ( v32 < 0x148 )
      {
        v7 = v32;
      }
      v32 = v7;
      memmove(v66, v13, v7);
      v14 = (_QWORD *)MiReferenceControlAreaFile(v35);
      v33 = v14;
      MiLogRelocationRva(*v46, v7, v14, v35);
      *(_QWORD *)v50 = v35;
      v51 = v14;
      v52 = a2;
      v53 = v41;
      v54 = a4;
      v55 = 0;
      v56 = *(__int64 **)v38;
      RvaList = MiCaptureImageCfgContext(
                  v35,
                  v14,
                  (__int64)a2,
                  v41,
                  a4,
                  *(__int64 *)v38,
                  *(_WORD *)(v39 + 48),
                  (__int64)v66,
                  v7,
                  &v34,
                  (__int64)v57);
      if ( RvaList < 0 )
      {
        goto LABEL_33;
      }
      v16 = v44;
      *v44 |= v34;
      v17 = *v16;
      *(_WORD *)(a5 + 4) = v58;
      *(_WORD *)(a5 + 6) = *(_WORD *)(v39 + 48);
      if ( (v17 & 1) != 0 )
      {
        Src[0] = 1;
        v62 = MiImageCfgRvaIteratorFirst;
        v63 = MiImageCfgRvaIteratorNext;
        v18 = 1;
        if ( (v17 & 8) != 0 )
        {
          Src[1] = 4;
          v64 = 0LL;
          v65 = 0LL;
          v18 = 2;
        }
      }
      else
      {
        v18 = 0;
        v62 = 0LL;
        Src[0] = 0;
      }
      Src[4] = v18;
      if ( v18 )
      {
        RvaList = RtlCreateRvaList((__int64)v50, 1LL, v15, v18, Src, v29, (__int64 *)(a5 + 8));
        if ( RvaList < 0 )
        {
          goto LABEL_33;
        }
      }
      v19 = 0;
      if ( MiIsRetpolineEnabled() || MiIsImportOptimizationEnabled() )
      {
        v21 = v40;
        if ( *v40 == 523 )
        {
          v19 = v20;
        }
      }
      else
      {
        v21 = v40;
      }
      v22 = *v21;
      if ( v19 || v22 == 523 )
      {
        v27 = v7;
        v23 = (char *)BaseOfImage;
        v28 = LdrCaptureDynamicRelocationTableHeader((char *)BaseOfImage, a4, (__int64)v66, v27, v41, v22, &v31, &v45);
        RvaList = v28;
        if ( v28 == -1073741637 )
        {
          RvaList = 0;
        }
        else if ( v28 < 0 )
        {
          goto LABEL_33;
        }
      }
      else
      {
        v23 = (char *)BaseOfImage;
      }
      if ( !v19 || !v31 )
      {
        goto LABEL_26;
      }
      v25 = MiCaptureRetpolineRelocationTables(v23, a4, v30, v31, &v45, v29, v60);
      RvaList = v25;
      if ( v25 == -1073741637 )
      {
        RvaList = 0;
LABEL_26:
        if ( v22 == 523 && v31 )
        {
          memset_0(v48, 0, 0xD4uLL);
          v24 = 0LL;
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 56LL) + 76LL) & 0x40) != 0 )
          {
            v26 = RtlInitializeImageSystemOverride(v66, a4, (*v44 & 8) != 0);
            v48[0] = *v26;
            v48[1] = v26[1];
            v48[2] = v26[2];
            v48[3] = v26[3];
            v48[4] = v26[4];
            v48[5] = v26[5];
            v48[6] = v26[6];
            v48[7] = v26[7];
            v48[8] = v26[8];
            v48[9] = v26[9];
            v48[10] = v26[10];
            v48[11] = v26[11];
            v48[12] = v26[12];
            v49 = v26[13].m128i_i32[0];
            v24 = (struct _RTL_SYSTEM_OVERRIDE_INFORMATION *)v48;
          }
          RvaList = RtlCreateFunctionOverrideFixupInfo(
                      (gsl::details *)v23,
                      a4,
                      v31,
                      (__int64)&v45,
                      v30,
                      (const signed __int64 *)&stru_140E2D510.WpsFeedback,
                      (struct _RTL_FUNCTION_OVERRIDE_INFORMATION **)(a5 + 24),
                      v24);
        }
        if ( RvaList >= 0 )
        {
          RvaList = 0;
        }
        goto LABEL_33;
      }
      if ( v25 >= 0 )
      {
        RvaList = MiCreateRetpolineRelocationInformation((__int64)v60, v59, a4, (_QWORD *)(a5 + 16));
        if ( RvaList >= 0 )
        {
          goto LABEL_26;
        }
      }
LABEL_33:
      v8 = (ULONG_PTR)v33;
      goto LABEL_2;
    }
    goto LABEL_51;
  }
LABEL_2:
  if ( RvaList < 0 )
  {
    MiFreeImageLoadConfig((_QWORD *)a5);
  }
  if ( v8 )
  {
    MiDereferenceControlAreaFile(v35, v8);
  }
  MiFreeImageCfgContext((__int64)v57);
  MiFreeImageRetpolineContext(v60);
  return (unsigned int)RvaList;
}
