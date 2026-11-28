/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1801ACFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800C4D14 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800C4F28 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801AC9D4 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1801EF1DC (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?IsControlPanelProcess@@YA_NXZ @ 0x1803032DC (-IsControlPanelProcess@@YA_NXZ.c)
 *     ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1803BC814 (-FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803BC9AC (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebp
  CDetailsContainer *v5; // rdi
  int v7; // eax
  char *v8; // rcx
  __int64 v9; // rdx
  int IsVisible; // eax

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    v5 = (CDetailsContainer *)((char *)this - 224);
    if ( !*((_BYTE *)this + 120)
      && (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 48) )
    {
      if ( IsControlPanelProcess() || (int)CDetailsContainer::InitDetailsPaneHWNDHost((struct IUnknown **)v5) < 0 )
        CDetailsContainer::FallBackToDUIDetailsPane(v5);
      *((_BYTE *)this + 120) = 1;
    }
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 6)) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
        return v2;
      IsVisible = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80);
      v8 = (char *)this + 48;
      if ( IsVisible )
      {
        v9 = 0LL;
        goto LABEL_23;
      }
      if ( !(unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v8) )
      {
        if ( (*((_DWORD *)this + 18) & 0x30000) != 0 )
        {
          v8 = (char *)this + 48;
          v9 = *((_DWORD *)this + 17) & 1;
          goto LABEL_23;
        }
LABEL_24:
        CDetailsContainer::_Update((IUnknown **)v5);
      }
      return (unsigned int)CDetailsContainer::_SaveToStream(v5);
    }
    v7 = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 48);
    v8 = (char *)this + 80;
    if ( v7 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v8) )
        return (unsigned int)CDetailsContainer::_SaveToStream(v5);
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
        goto LABEL_24;
      v8 = (char *)this + 80;
      v9 = *((_DWORD *)this + 25) & 1;
    }
LABEL_23:
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v8, v9);
    goto LABEL_24;
  }
  return v2;
}
