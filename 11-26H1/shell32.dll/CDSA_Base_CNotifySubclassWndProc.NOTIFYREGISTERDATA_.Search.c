/*
 * XREFs of ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 * Callees:
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
        HDSA *a1,
        const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  HDSA v6; // rdi
  int v9; // ebx
  int v10; // ecx
  int v11; // esi
  int v12; // edi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v13; // rdx
  HDSA v14; // rax
  int v15; // eax
  __int64 result; // rax
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v17; // rax
  int v18; // edi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax

  v6 = *a1;
  if ( *a1 )
  {
    LODWORD(v6) = *(_DWORD *)v6;
  }
  v9 = 0;
  if ( (a6 & 1) != 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = (_DWORD)v6 - 1;
    while ( v11 <= v12 )
    {
      v13 = 0LL;
      v9 = (v12 + v11) / 2;
      v14 = *a1;
      if ( *a1 && v9 >= 0 && v9 < *(_DWORD *)v14 )
      {
        v13 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)(*((_QWORD *)v14 + 1)
                                                                        + (unsigned int)(*((_DWORD *)v14 + 5) * v9));
      }
      v15 = CNotifySubclassWndProc::s_CompareRegisterData(a2, v13);
      v10 = v15;
      if ( v15 >= 0 )
      {
        if ( v15 <= 0 )
        {
          if ( v9 > 0 )
          {
            do
            {
              v18 = v9 - 1;
              ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9 - 1);
              if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(a2, ItemPtr) )
              {
                break;
              }
              --v9;
            }
            while ( v18 > 0 );
          }
          return (unsigned int)v9;
        }
        v11 = v9 + 1;
      }
      else
      {
        v12 = v9 - 1;
      }
    }
    result = 0xFFFFFFFFLL;
    if ( (a6 & 6) != 0 )
    {
      result = (unsigned int)v9;
      if ( v10 > 0 )
      {
        return (unsigned int)v11;
      }
    }
  }
  else
  {
    while ( v9 < (int)v6 )
    {
      v17 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9);
      if ( !(unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(a2, v17) )
      {
        return (unsigned int)v9;
      }
      ++v9;
    }
    return 0xFFFFFFFFLL;
  }
  return result;
}
