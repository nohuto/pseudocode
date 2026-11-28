/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EBCC0
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803E94A0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803DD628 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1803DD848 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803DDB00 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803DDBA0 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z @ 0x1803DE0C0 (-_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9150 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9D3C (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 */

char __fastcall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  struct CPLMODULE *v4; // rdi
  const unsigned __int16 **v5; // r14
  char v6; // si
  struct _DPA *v7; // rcx
  unsigned int v8; // eax
  struct CPLMODULE *Ptr; // rax
  const unsigned __int16 **ItemPtr; // rax
  _DWORD *v11; // rax
  struct ControlData *v12; // r12
  int i; // edx
  int v14; // eax
  struct _DSA *v15; // rcx
  unsigned int v16; // edx
  _DWORD *v17; // rax
  int v18; // ecx
  const unsigned __int16 **v19; // rax
  struct CPLMODULE *CPLModuleAndAdd; // rax
  struct CPLMODULE *v21; // rbp
  unsigned __int16 **v22; // rax
  struct CPLMODULE *v24; // [rsp+80h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v5 = 0LL;
  v6 = 1;
  if ( *((_BYTE *)this + 40) )
  {
    while ( 1 )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 21);
      if ( !v7 )
        return 0;
      v8 = *((_DWORD *)this + 6);
      if ( v8 >= *(_DWORD *)v7 )
        return 0;
      Ptr = (struct CPLMODULE *)DPA_GetPtr(v7, v8);
      v4 = Ptr;
      if ( !Ptr )
        goto LABEL_8;
      CPL_AddModuleReference(Ptr);
      ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v4 + 70), *((_DWORD *)this + 8));
      ++*((_DWORD *)this + 8);
      v5 = ItemPtr;
      v11 = (_DWORD *)*((_QWORD *)v4 + 70);
      if ( !v11 )
        goto LABEL_8;
      if ( *((_DWORD *)this + 8) >= *v11 )
        break;
LABEL_9:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, (const WCHAR *)v4, v5, a2) )
        goto LABEL_34;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_8:
    ++*((_DWORD *)this + 6);
    goto LABEL_9;
  }
  v12 = (CControlPanelEnum *)((char *)this + 80);
LABEL_12:
  if ( v4 )
  {
    CPL_ReleaseModuleReference(v4);
    v4 = 0LL;
    v24 = 0LL;
  }
  for ( i = 0; ; *((_DWORD *)this + 6) = i + 1 )
  {
    v14 = *((_DWORD *)this + 7);
    if ( *((_DWORD *)this + 8) < v14 && v14 >= 0 )
    {
      v22 = (unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), i);
      if ( v22 )
      {
        CPLD_AddControlToReg(v12, (CControlPanelEnum *)((char *)this + 56), v22[1], *((_DWORD *)this + 8), &v24);
        v4 = v24;
      }
      if ( v4 )
        v5 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v4 + 70), *((_DWORD *)this + 8));
      ++*((_DWORD *)this + 8);
      if ( CControlPanelEnum::_CanEnumerateApplet(this, (const WCHAR *)v4, v5, a2) )
      {
LABEL_34:
        if ( v4 )
        {
          if ( v5 && !*a2 )
            IDControlCreate((const unsigned __int16 *)v4 + 16, -*((_DWORD *)v5 + 12), *v5, v5[1], 0, a2);
          CPL_ReleaseModuleReference(v4);
        }
        return v6;
      }
      goto LABEL_12;
    }
    v15 = (struct _DSA *)*((_QWORD *)this + 11);
    v16 = *((_DWORD *)this + 6);
    if ( v16 >= *(_DWORD *)v15 )
      break;
    v17 = DSA_GetItemPtr(v15, v16);
    if ( v17 )
    {
      v18 = v17[4];
      if ( (v18 & 2) == 0 || (v18 & 8) != 0 )
      {
        v17[4] = v18 | 4;
        v19 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
        if ( v19 && (CPLModuleAndAdd = _LoadCPLModuleAndAdd((int **)v12, *v19), (v21 = CPLModuleAndAdd) != 0LL) )
        {
          *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModuleAndAdd + 8);
          *((_QWORD *)this + 9) = *((_QWORD *)CPLModuleAndAdd + 3);
          *((_DWORD *)this + 7) = **((_DWORD **)CPLModuleAndAdd + 70);
          if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, CPLModuleAndAdd) != -1 )
            CPL_AddModuleReference(v21);
          CPL_ReleaseModuleReference(v21);
        }
        else
        {
          *((_DWORD *)this + 7) = 0;
        }
        *((_DWORD *)this + 8) = 0;
      }
    }
    i = *((_DWORD *)this + 6);
  }
  CPLD_FlushRegModules(v12);
  return 0;
}
