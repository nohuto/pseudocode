/*
 * XREFs of ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 * Callers:
 *     ?DisplayID_GetSupportedModes@@YAJPEBUDisplayIDObj@@PEAK1PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddVideoModesWithStereoCode@@YAXW4__WMI_MONITOR_VIDEO_MODE_STEREO_TYPE@@_NGPEAU_VideoModeDescriptor@@AEAG2@Z
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 *     ?DisplayID_GetPhysicalSize@@YAJPEBUDisplayIDObj@@PEAI1@Z
 *     ?DisplayID_GetVideoModeFromType7Desc@@YAJAEBU_DISPLAYID_DETAILED_TIMING_DESCRIPTOR@@AEAU_VideoModeDescriptor@@@Z
 *     ?IsValidBlock@DisplayID_Type7Timing_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_WirelessDisplayConnectionFailure__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DisplayID_GetVideoModeDescriptors(
        const struct DisplayIDObj *a1,
        unsigned __int16 *a2,
        struct _VideoModeDescriptor *a3,
        unsigned __int16 *a4,
        unsigned __int16 a5)
{
  unsigned __int16 *v5; // r14
  int PhysicalSize; // ebx
  int Block; // eax
  BOOL v11; // r8d
  const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *v12; // r11
  int v13; // esi
  SIZE_T v14; // rax
  PVOID v15; // rax
  bool v16; // si
  char v17; // di
  char v18; // al
  unsigned __int16 v19; // bx
  __int64 v20; // r13
  __int64 v21; // rdx
  int v22; // r12d
  unsigned __int64 v23; // rcx
  _BYTE *v24; // r14
  char v25; // al
  unsigned int v26; // r9d
  unsigned __int8 v27; // r8
  __int16 v28; // r10
  unsigned __int8 v29; // r13
  __int64 v30; // rax
  const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *v31; // rcx
  int VideoModeFromType7Desc; // eax
  __int64 v33; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v35; // rcx
  unsigned __int16 v36; // dx
  unsigned __int16 v37; // dx
  USHORT v38; // r8
  USHORT v39; // r9
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int i; // [rsp+38h] [rbp-41h] BYREF
  BOOL v43; // [rsp+3Ch] [rbp-3Dh]
  int v44; // [rsp+40h] [rbp-39h]
  unsigned int v45; // [rsp+44h] [rbp-35h]
  __int64 v46; // [rsp+48h] [rbp-31h]
  unsigned int v47; // [rsp+50h] [rbp-29h]
  void *v48; // [rsp+58h] [rbp-21h]
  __int64 v49; // [rsp+60h] [rbp-19h]
  struct _VideoModeDescriptor *v50; // [rsp+68h] [rbp-11h]
  unsigned __int64 v51; // [rsp+70h] [rbp-9h]
  _BYTE *v52; // [rsp+78h] [rbp-1h] BYREF
  char v53; // [rsp+80h] [rbp+7h]
  unsigned __int8 *v56; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned __int16 *v57; // [rsp+F0h] [rbp+77h]

  v57 = a4;
  v5 = a4;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v46 = *a2;
  memset(a3, 0, 56 * v46);
  *v5 = -1;
  LODWORD(v56) = 0;
  i = 0;
  PhysicalSize = DisplayID_GetPhysicalSize(a1, (unsigned int *)&v56, &i);
  if ( PhysicalSize >= 0 )
  {
    v44 = (int)v56;
    v45 = i;
  }
  else
  {
    if ( !(unsigned int)Feature_Servicing_WirelessDisplayConnectionFailure__private_IsEnabledDeviceUsageNoInline() )
    {
      return (unsigned int)PhysicalSize;
    }
    v44 = 0;
    v45 = 0;
  }
  v56 = 0LL;
  Block = DisplayID_GetBlock((__int64 *)a1, 39, &v56);
  LOWORD(v12) = 0;
  v13 = Block;
  v48 = 0LL;
  if ( !a5 )
  {
    goto LABEL_13;
  }
  v14 = 56LL * a5;
  if ( !is_mul_ok(a5, 0x38uLL) )
  {
    v14 = -1LL;
  }
  v15 = operator new[](v14, 0x32444944u, POOL_FLAG_PAGED);
  LOWORD(v12) = 0;
  v48 = v15;
  if ( !v15 )
  {
    return 3221225495LL;
  }
LABEL_13:
  v16 = v13 >= 0;
  LOBYTE(v11) = 0;
  v43 = v11;
  v17 = 0;
  if ( v16 && *v56 == 39 && (unsigned __int8)(v56[2] - 3) <= 0xF5u && v56[3] > 1u )
  {
    v18 = v56[1];
    if ( (v18 & 7) != 0 )
    {
      if ( (v18 & 0x40) != 0 )
      {
        v16 = 0;
      }
      else
      {
        v43 = v18 < 0;
      }
    }
    else if ( v18 < 0 )
    {
      LOBYTE(v43) = 1;
    }
    v17 = 5;
    if ( v56[4] )
    {
      if ( v56[4] == 1 )
      {
        v17 = 6;
      }
      else if ( v56[4] == 3 )
      {
        v17 = (v56[5] != 0) + 3;
      }
    }
    else
    {
      v17 = (v56[5] != 0) + 1;
    }
  }
  else
  {
    v16 = 0;
  }
  v19 = 0;
  v20 = *(_QWORD *)a1;
  v21 = 0LL;
  LOWORD(v56) = 0;
  v49 = v20;
  for ( i = 0; (int)v21 < *((_DWORD *)a1 + 5); i = v21 )
  {
    v22 = *(unsigned __int8 *)(v20 + 1);
    v23 = v20 + 4;
    v24 = (_BYTE *)((v20 + 4) & -(__int64)(*(_BYTE *)(v20 + 1) != 0));
    if ( (unsigned __int8)v22 >= 3u )
    {
      do
      {
        v25 = *v24;
        if ( !*v24 )
        {
          break;
        }
        v23 = (unsigned __int8)v24[2];
        v26 = v23 + 3;
        v47 = v23 + 3;
        if ( v22 < (int)v23 + 3 )
        {
          break;
        }
        if ( v25 == 34 )
        {
          v52 = v24;
          v51 = v23 / 0x14;
          v53 = v23 / 0x14;
          if ( DisplayID_Type7Timing_Parser::IsValidBlock((DisplayID_Type7Timing_Parser *)&v52) )
          {
            v29 = (unsigned __int8)v12;
            if ( v27 )
            {
              while ( 1 )
              {
                v30 = v46;
                if ( !(_WORD)v46 )
                {
                  goto LABEL_49;
                }
                LOWORD(v30) = v46 - 1;
                v46 = v30;
                v50 = &a3[v19];
                if ( v29 >= v27 )
                {
                  v31 = v12;
                }
                else
                {
                  v31 = (const struct _DISPLAYID_DETAILED_TIMING_DESCRIPTOR *)&v24[(20LL * v29) | 3];
                }
                VideoModeFromType7Desc = DisplayID_GetVideoModeFromType7Desc(v31, &a3[v19]);
                v12 = 0LL;
                if ( VideoModeFromType7Desc >= 0 )
                {
                  if ( v16 )
                  {
                    AddVideoModesWithStereoCode(v17, v43, v33, (__int64)v48, &v56, (__int64)a3);
                    v19 = (unsigned __int16)v56;
                    v12 = 0LL;
                  }
                  else
                  {
                    v50->StereoModeType = 0;
                    LOWORD(v56) = ++v19;
                  }
                }
                v27 = v51;
                if ( ++v29 >= (unsigned __int8)v51 )
                {
                  v26 = v47;
                  v28 = v46;
                  break;
                }
              }
            }
            if ( !v28 )
            {
              break;
            }
          }
        }
        v22 -= v26;
        v24 += v26;
      }
      while ( (unsigned int)v22 >= 3 );
LABEL_49:
      v20 = v49;
      v21 = i;
    }
    v5 = v57;
    if ( !(_DWORD)v21 && v19 )
    {
      *v57 = (unsigned __int16)v12;
    }
    if ( (_WORD)v46 == (_WORD)v12 )
    {
      break;
    }
    IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v23, v21);
    LOWORD(v12) = 0;
    v35 = IsEnabledDeviceUsageNoInline
        ? *(unsigned __int8 *)(v20 + 1) + 5LL
        : (unsigned __int8)(*(_BYTE *)(v20 + 1) + 5);
    v20 += v35;
    v21 = i + 1;
    v49 = v20;
  }
  *a2 = v19;
  if ( v48 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v48);
    LOWORD(v12) = 0;
  }
  if ( !v19 )
  {
    return 3221225659LL;
  }
  if ( *v5 == 0xFFFF )
  {
    *v5 = (unsigned __int16)v12;
    v36 = (unsigned __int16)v12;
    if ( (unsigned __int16)v12 < v19 )
    {
      while ( a3[v36].HorizontalImageSize == (_WORD)v12 )
      {
        if ( ++v36 >= v19 )
        {
          goto LABEL_68;
        }
      }
      *v5 = v36;
    }
  }
LABEL_68:
  v37 = (unsigned __int16)v12;
  if ( (unsigned __int16)v12 < v19 )
  {
    v38 = v44;
    v39 = v45;
    do
    {
      v40 = v37++;
      v41 = v40;
      a3[v41].Origin = 2;
      a3[v41].HorizontalImageSize = v38;
      a3[v41].VerticalImageSize = v39;
    }
    while ( v37 < v19 );
  }
  return 0LL;
}
