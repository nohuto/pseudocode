/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x18002BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18002B9A8 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x18002C200 (-IsVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?OverrideVisible@?$CPaneState@$E?POLID_NoReadingPane@@3U_GUID@@B$E?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1803E7EBC (-OverrideVisible@-$CPaneState@$E-POLID_NoReadingPane@@3U_GUID@@B$E-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803E7F30 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  char *v5; // rsi
  int v7; // eax
  char *v8; // rcx
  __int64 v9; // rdx
  int IsVisible; // eax

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    v5 = (char *)this + 48;
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)v5) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
        return v2;
      IsVisible = CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 80);
      v8 = v5;
      if ( IsVisible )
      {
        v9 = 0LL;
        goto LABEL_17;
      }
      if ( !(unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v5) )
      {
        if ( (*((_DWORD *)v5 + 6) & 0x30000) != 0 )
        {
          v8 = v5;
          v9 = v5[20] & 1;
          goto LABEL_17;
        }
LABEL_18:
        CDetailsContainer::_Update((CDetailsContainer *)((char *)this - 216));
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 216));
    }
    v7 = CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v5);
    v8 = (char *)this + 80;
    if ( v7 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( (unsigned int)CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::IsVisible(v8) )
        return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 216));
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
        goto LABEL_18;
      v8 = (char *)this + 80;
      v9 = *((_BYTE *)this + 100) & 1;
    }
LABEL_17:
    CPaneState<_GUID const POLID_NoReadingPane,_GUID const EP_PreviewPane,0>::OverrideVisible(v8, v9);
    goto LABEL_18;
  }
  return v2;
}
