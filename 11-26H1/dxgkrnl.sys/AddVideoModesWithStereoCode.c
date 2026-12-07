/*
 * XREFs of ?AddVideoModesWithStereoCode@@YAXW4__WMI_MONITOR_VIDEO_MODE_STEREO_TYPE@@_NGPEAU_VideoModeDescriptor@@AEAG2@Z
 * Callers:
 *     ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 * Callees:
 *     <none>
 */

char __fastcall AddVideoModesWithStereoCode(char a1, char a2, __int64 a3, __int64 a4, _WORD *a5, __int64 a6)
{
  char v6; // di
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // r8

  v6 = 0;
  v8 = (unsigned __int16)*a5;
  v9 = 56 * v8;
  LOBYTE(v10) = *(_BYTE *)(56 * v8 + a6 + 45);
  if ( (_BYTE)v10 )
  {
    if ( (_BYTE)v10 == 2 )
    {
      v6 = 1;
      *(_BYTE *)(v9 + a6 + 45) = 0;
      LOBYTE(v10) = 0;
    }
    else
    {
      LOBYTE(v10) = a1;
      *(_BYTE *)(v9 + a6 + 45) = a1;
    }
  }
  if ( a4 )
  {
    if ( !(_BYTE)v10 )
    {
      v13 = v8 + 1;
      goto LABEL_12;
    }
  }
  else
  {
    LOWORD(v10) = v8 + 1;
    *a5 = v8 + 1;
    if ( a2 || v6 )
    {
      v11 = (unsigned __int16)v10;
      v10 = (unsigned __int16)v10 - 1LL;
      v12 = 56 * v10;
      if ( !*(_BYTE *)(56 * v10 + a6 + 45) )
      {
        v10 = 56 * v11;
        v13 = v8 + 2;
        *(_OWORD *)(v10 + a6) = *(_OWORD *)(v12 + a6);
        *(_OWORD *)(v10 + a6 + 16) = *(_OWORD *)(v12 + a6 + 16);
        *(_OWORD *)(v10 + a6 + 32) = *(_OWORD *)(v12 + a6 + 32);
        *(_QWORD *)(v10 + a6 + 48) = *(_QWORD *)(v12 + a6 + 48);
        *(_BYTE *)(v10 + a6 + 45) = a1;
LABEL_12:
        *a5 = v13;
      }
    }
  }
  return v10;
}
