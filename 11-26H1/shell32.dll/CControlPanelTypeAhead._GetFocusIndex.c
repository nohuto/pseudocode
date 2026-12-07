/*
 * XREFs of ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ
 * Callers:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z
 * Callees:
 *     ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CControlPanelTypeAhead::_GetFocusIndex(CControlPanelTypeAhead *this)
{
  unsigned int v2; // ebx
  __int64 KeyWithinChild; // rax
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // r14
  signed int v8; // edi
  const struct APPLETELEMENT *ItemPtr; // rax

  v2 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(*((_QWORD *)this + 5));
  if ( KeyWithinChild )
  {
    v4 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v4 )
    {
      v5 = StrToID((__int64)L"name");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 272LL))(Descendent) )
        {
          if ( *(_QWORD *)this )
          {
            v8 = **(_DWORD **)this;
          }
          else
          {
            v8 = 0;
          }
          while ( (int)v2 < v8 )
          {
            ItemPtr = (const struct APPLETELEMENT *)DSA_GetItemPtr(*(HDSA *)this, v2);
            if ( !CControlPanelTypeAhead::s_DSA_FindAppletElement(0LL, ItemPtr, v7) )
            {
              if ( v2 != -1 )
              {
                return v2;
              }
              return 0;
            }
            ++v2;
          }
          return 0;
        }
      }
    }
  }
  return v2;
}
