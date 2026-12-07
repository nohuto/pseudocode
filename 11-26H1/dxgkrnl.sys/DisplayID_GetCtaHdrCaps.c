/*
 * XREFs of ?DisplayID_GetCtaHdrCaps@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_HDR_CAPS@@@Z
 * Callers:
 *     ?GetHdrLuminance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAK00@Z
 *     ?IsEotf2084Supported@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callees:
 *     DisplayID_FindCtaExtendedDataBlock
 */

__int64 __fastcall DisplayID_GetCtaHdrCaps(const struct DisplayIDObj *a1, struct DISPLAY_HDR_CAPS *a2)
{
  __int64 result; // rax
  unsigned __int8 v4; // dl
  _BYTE *v5; // r8
  char v6; // cl
  char v7; // al
  char v8; // al
  char v9; // al
  unsigned __int8 v10; // [rsp+30h] [rbp+8h] BYREF
  _BYTE *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    return 3223126019LL;
  }
  v11 = 0LL;
  v10 = 0;
  result = DisplayID_FindCtaExtendedDataBlock((__int64 *)a1, 6, &v11, &v10);
  if ( (int)result >= 0 )
  {
    v4 = v10;
    if ( v10 >= 3u )
    {
      v5 = v11;
      v6 = v11[1];
      *(_BYTE *)a2 = v6 & 1;
      *((_BYTE *)a2 + 1) = (v6 & 2) != 0;
      *((_BYTE *)a2 + 2) = (v6 & 4) != 0;
      *((_BYTE *)a2 + 3) = (v6 & 8) != 0;
      *((_BYTE *)a2 + 4) = v5[2] & 1;
      if ( v4 < 4u )
      {
        v7 = 0;
      }
      else
      {
        v7 = v5[3];
      }
      *((_BYTE *)a2 + 5) = v7;
      if ( v4 < 5u )
      {
        v8 = 0;
      }
      else
      {
        v8 = v5[4];
      }
      *((_BYTE *)a2 + 6) = v8;
      if ( v4 < 6u )
      {
        v9 = 0;
      }
      else
      {
        v9 = v5[5];
      }
      *((_BYTE *)a2 + 7) = v9;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
