/*
 * XREFs of ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x18044F9B4
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180450E90 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

const unsigned __int16 *__fastcall IndividualConflictsDialogHWNDElement::GetDiscoveringString(
        IndividualConflictsDialogHWNDElement *this)
{
  LPVOID *v1; // rbx
  unsigned __int16 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  void *v6; // [rsp+20h] [rbp-18h]

  v1 = (LPVOID *)((char *)this + 464);
  if ( !*((_QWORD *)this + 58) )
  {
    CoTaskMemFree(*v1);
    v3 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           33191LL,
           v2,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
           v6,
           v1);
    if ( v3 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x29u,
          (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
          v3);
      CoTaskMemFree(*v1);
      v4 = SHStrDupW(&pvParam, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x2Au,
            (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
            v4);
        *v1 = 0LL;
      }
    }
  }
  return (const unsigned __int16 *)*v1;
}
