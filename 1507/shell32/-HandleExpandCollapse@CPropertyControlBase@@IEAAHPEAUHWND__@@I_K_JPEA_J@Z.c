/*
 * XREFs of ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804447EC
 * Callers:
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1802FE8CC (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x180372084 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x180445488 (-_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ @ 0x1804457D4 (-_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ.c)
 *     ?_HookMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@H@Z @ 0x1804458BC (-_HookMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CPropertyControlBase::HandleExpandCollapse(
        CPropertyControlBase *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned int v6; // esi
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  int v17; // r8d
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx

  v6 = 0;
  *a6 = 0LL;
  if ( a3 == CPropertyControlBase::_GetDelayedExpandMsg(this) )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, HWND, _QWORD))(*(_QWORD *)this + 192LL))(
      this,
      a2,
      *((unsigned int *)this + 75));
    return 1;
  }
  if ( a3 <= 0x203 )
  {
    if ( a3 != 515 )
    {
      v10 = a3 - 7;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 153;
          if ( v12 )
          {
            v13 = v12 - 3;
            if ( v13 )
            {
              v14 = v13 - 7;
              if ( v14 )
              {
                v15 = v14 - 85;
                if ( !v15 )
                {
                  CPropertyControlBase::_DelayedExpand(this, a2, 1);
                  return v6;
                }
                v16 = v15 - 257;
                if ( v16 )
                {
                  if ( v16 != 1 )
                    return v6;
                  goto LABEL_13;
                }
              }
            }
          }
LABEL_30:
          if ( (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 200LL))(this) )
          {
            if ( !(*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 208LL))(this) )
            {
              (*(void (__fastcall **)(CPropertyControlBase *, HWND, __int64))(*(_QWORD *)this + 192LL))(this, a2, 1LL);
              if ( (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 208LL))(this) )
              {
                if ( !GetCapture() )
                {
                  SetCapture(a2);
                  *((_DWORD *)this + 74) = 1;
                }
                return 1;
              }
            }
          }
          return v6;
        }
        v17 = 0;
      }
      else
      {
        v17 = 1;
      }
      CPropertyControlBase::_HookMouse(this, a2, v17);
      return v6;
    }
    return *((unsigned int *)this + 74);
  }
  v18 = a3 - 516;
  if ( !v18 )
    goto LABEL_30;
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( !v20 )
      return *((unsigned int *)this + 74);
    v21 = v20 - 5;
    if ( !v21 )
      goto LABEL_30;
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 8 && GetCapture() != a2 )
          *((_DWORD *)this + 74) = 0;
        return v6;
      }
      return *((unsigned int *)this + 74);
    }
  }
LABEL_13:
  if ( *((_DWORD *)this + 74) )
  {
    *((_DWORD *)this + 74) = 0;
    if ( GetCapture() == a2 )
      ReleaseCapture();
    return 1;
  }
  return v6;
}
