/*
 * XREFs of ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callers:
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(
        DMMVIDPNTOPOLOGY *this,
        char a2,
        unsigned int a3,
        struct _D3DDDI_RATIONAL *a4)
{
  char *v4; // r11
  DMMVIDPNPRESENTPATH *v6; // rcx
  DMMVIDPNTOPOLOGY *v8; // rax
  int v9; // ebx
  DMMVIDPNTOPOLOGY *v10; // rdx
  __int64 result; // rax

  v4 = 0LL;
  v6 = 0LL;
  v8 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v9 = 32;
  if ( v8 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v4 = (char *)v8 - 8;
  }
  if ( v4 )
  {
    do
    {
      if ( *(_DWORD *)(*((_QWORD *)v4 + 11) + 24LL) == a3 && *((_DWORD *)v4 + 26) < v9 )
      {
        v6 = (DMMVIDPNPRESENTPATH *)v4;
        v9 = *((_DWORD *)v4 + 26);
      }
      v10 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v4 + 1);
      v4 = (char *)v10 - 8;
      if ( v10 == (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
      {
        v4 = 0LL;
      }
    }
    while ( v4 );
    if ( v6 )
    {
      return DMMVIDPNPRESENTPATH::GetDisplayModeFromPath(v6, a2, a4);
    }
  }
  WdLogSingleEntry3(2LL, a3, (__int64)this, -1071774919LL);
  result = 3223192377LL;
  WdLogGlobalForLineNumber = 1813;
  return result;
}
