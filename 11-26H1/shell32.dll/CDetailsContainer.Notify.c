/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 *     ?IsControlPanelProcess@@YA_NXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebp
  CDetailsContainer *v5; // rdi
  __int64 v7; // rdx
  int v8; // eax
  char *v9; // rcx
  BOOL v10; // edx
  int IsVisible; // eax

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    v5 = (CDetailsContainer *)((char *)this - 224);
    if ( !*((_BYTE *)this + 120)
      && (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 48) )
    {
      if ( IsControlPanelProcess() || (int)CDetailsContainer::InitDetailsPaneHWNDHost(v5) < 0 )
      {
        CDetailsContainer::FallBackToDUIDetailsPane(v5, v7);
      }
      *((_BYTE *)this + 120) = 1;
    }
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 6)) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
      {
        return v2;
      }
      IsVisible = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80);
      v9 = (char *)this + 48;
      if ( IsVisible )
      {
        v10 = 0;
        goto LABEL_23;
      }
      if ( !(unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v9) )
      {
        if ( (*((_DWORD *)this + 18) & 0x30000) != 0 )
        {
          v9 = (char *)this + 48;
          v10 = *((_DWORD *)this + 17) & 1;
          goto LABEL_23;
        }
LABEL_24:
        CDetailsContainer::_Update(v5);
      }
      return (unsigned int)CDetailsContainer::_SaveToStream(v5);
    }
    v8 = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 48);
    v9 = (char *)this + 80;
    if ( v8 )
    {
      v10 = 0;
    }
    else
    {
      if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v9) )
      {
        return (unsigned int)CDetailsContainer::_SaveToStream(v5);
      }
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
      {
        goto LABEL_24;
      }
      v9 = (char *)this + 80;
      v10 = *((_DWORD *)this + 25) & 1;
    }
LABEL_23:
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)v9, v10);
    goto LABEL_24;
  }
  return v2;
}
