/*
 * XREFs of ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z @ 0x1805A41F4
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1800D5F30 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1800D60A0 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800D6A78 (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CGetVolumeInformationParams::GetOutParams(
        CGetVolumeInformationParams *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned __int16 *v8; // r11
  CGetVolumeInformationParams *v11; // r10
  int v12; // r8d

  v8 = a7;
  v11 = this;
  if ( !a2 || (v12 = StringCchCopyW(a2, a3, (unsigned __int16 *)this + 277), v12 >= 0) )
  {
    if ( v8 )
    {
      v12 = StringCchCopyW(v8, a8, (unsigned __int16 *)v11 + 544);
      if ( v12 < 0 )
      {
        if ( !a2 )
        {
LABEL_7:
          *v8 = 0;
          return (unsigned int)v12;
        }
        goto LABEL_6;
      }
    }
    else
    {
      v12 = 0;
    }
    if ( a4 )
      *a4 = *((_DWORD *)v11 + 269);
    if ( a5 )
      *a5 = *((_DWORD *)v11 + 270);
    if ( a6 )
      *a6 = *((_DWORD *)v11 + 271);
    return (unsigned int)v12;
  }
LABEL_6:
  *a2 = 0;
  if ( v8 )
    goto LABEL_7;
  return (unsigned int)v12;
}
