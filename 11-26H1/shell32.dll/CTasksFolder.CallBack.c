/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 *     DataObj_GetHIDA
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTasksFolder::CallBack(
        CTasksFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int StringPropertyAlloc; // ebx
  bool v10; // r13
  IUnknown *v11; // rcx
  HRESULT v12; // r13d
  struct _IDA *HIDA; // rax
  __int64 v14; // rcx
  struct _IDA *v15; // r12
  int v16; // r14d
  HINSTANCE *v17; // rbx
  ITEMIDLIST *v18; // rsi
  unsigned __int16 *v19; // rax
  __int64 v20; // r9
  unsigned __int16 *v21; // r15
  __int64 v22; // r8
  int v23; // edi
  HINSTANCE *i; // [rsp+30h] [rbp-40h]
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v29; // [rsp+50h] [rbp-20h] BYREF

  if ( a5 == 1 )
  {
    v23 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
    {
      SetMenuDefaultItem(*(HMENU *)a7, v23 + 25, 0);
    }
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
      {
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (WCHAR *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_180623460);
      }
      else
      {
        return (unsigned int)-2147467263;
      }
    }
    StringPropertyAlloc = 0;
    v10 = 0;
    v11 = (IUnknown *)*((_QWORD *)this + 5);
    if ( v11 )
    {
      ppvOut = 0LL;
      v12 = IUnknown_QueryService(v11, &IID_IVerifyingTrust, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)&ppvOut);
      v10 = v12 >= 0;
    }
    memset(&v29, 0, sizeof(v29));
    HIDA = DataObj_GetHIDA(a4, &v29);
    v15 = HIDA;
    if ( HIDA )
    {
      v16 = HIDA->cidl - 1;
      if ( v16 < 0 )
      {
LABEL_26:
        ReleaseStgMediumHGLOBAL((const void *)v14, &v29);
        return (unsigned int)StringPropertyAlloc;
      }
      v17 = (HINSTANCE *)((char *)this - 16);
      for ( i = (HINSTANCE *)((char *)this - 16); ; v17 = i )
      {
        v18 = 0LL;
        if ( v16 < v15->cidl )
        {
          v18 = (ITEMIDLIST *)((char *)v15 + v15->aoffset[v16 + 1]);
        }
        v19 = CItemIDFactory<TASKIDL,587303731>::_IsValid(&v18->mkid.cb);
        v21 = v19;
        v14 = -(__int64)v19;
        if ( (-(__int64)(v19 != 0LL) & (unsigned __int64)(v19 + 7)) != 0 )
        {
          v14 = (__int64)v19 + 47;
          if ( !v19 )
          {
            v14 = 33LL;
          }
          if ( *(_BYTE *)v14 )
          {
            if ( a6 == 25 || a6 == v20 )
            {
              CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v14, (const struct _ITEMID_CHILD *)v18, 1u);
              StringPropertyAlloc = CTasksFolder::_ExecuteApplet(v17, (const struct _ITEMID_CHILD *)v18, a3, v10);
              goto LABEL_25;
            }
LABEL_28:
            StringPropertyAlloc = 1;
            goto LABEL_25;
          }
          if ( a6 != 25 )
          {
            goto LABEL_28;
          }
          ppvOut = 0LL;
          StringPropertyAlloc = GetStringPropertyAlloc(
                                  (struct IShellFolder2 *)v17,
                                  (const struct _ITEMID_CHILD *)v18,
                                  &stru_180673678,
                                  (unsigned __int16 **)&ppvOut);
          if ( StringPropertyAlloc >= 0 )
          {
            CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v14, (const struct _ITEMID_CHILD *)v18, 0);
            v22 = (__int64)(v21 + 23);
            if ( !v21 )
            {
              v22 = 32LL;
            }
            StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                    *((IUnknown **)this + 5),
                                    (const unsigned __int16 *)ppvOut,
                                    *(_BYTE *)v22,
                                    v18,
                                    v10);
            CoTaskMemFree(ppvOut);
          }
        }
        else
        {
          StringPropertyAlloc = -2147024809;
        }
LABEL_25:
        if ( --v16 < 0 )
        {
          goto LABEL_26;
        }
      }
    }
  }
  return (unsigned int)StringPropertyAlloc;
}
