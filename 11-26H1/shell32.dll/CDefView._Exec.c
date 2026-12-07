/*
 * XREFs of ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z
 *     ?GIT_CancelProgressUI@@YAJK@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_Exec(
        CDefView *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  LONG v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  OLECHAR *v20; // rdx
  BSTR v21; // rax
  int v22; // r8d
  __int64 v23; // rcx
  int ShellFolderTypeFromRegistry; // r9d
  __int64 v25; // rdi
  __int64 v26; // rax
  const wchar_t *v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r8
  OLECHAR *v30; // rdx
  wchar_t v31; // r10
  OLECHAR *v32; // rcx
  void *v33; // rcx
  OLECHAR *v34; // rdx
  OLECHAR *v35; // rax
  OLECHAR v36; // r8
  const EVENT_DESCRIPTOR *v37; // rdx
  unsigned int (*v38)(void); // rax
  __int64 v39; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v41; // [rsp+38h] [rbp-31h] BYREF
  struct _GUID v42; // [rsp+40h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+50h] [rbp-19h] BYREF

  v8 = -2147221244;
  if ( !a2 )
  {
    v14 = (unsigned int)(a3 - 22);
    if ( (_DWORD)v14 )
    {
      if ( (_DWORD)v14 != 1 )
      {
        return v8;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecStop_Start,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v42);
      }
      v8 = 0;
      *((_DWORD *)this + 341) = 1;
      v15 = *((_QWORD *)this + 164);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
      }
      v16 = *((_QWORD *)this + 162);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 400LL))(v16);
      }
      CDefView::_StopCollection(this);
      GIT_CancelProgressUI(*((_DWORD *)this + 310));
      v18 = *((_QWORD *)this + 116);
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 103LL, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
        return v8;
      }
      v37 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecStop_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          (__int64)this,
          &Shell32_DefView_ExecRefresh_Start,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v42);
      }
      CDefView::_RefreshView((unsigned __int64)this, 520, v14);
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
        return v8;
      }
      v37 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_ExecRefresh_Stop;
    }
    McGenEventWrite_EtwEventWriteTransfer(v18, v37, v17, 1u, (PEVENT_DATA_DESCRIPTOR)&v42);
    return v8;
  }
  v9 = *(_QWORD *)&CGID_DefView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_DefView.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v9 = *(_QWORD *)CGID_DefView.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( !v9 )
  {
    if ( a3 )
    {
      v22 = a3 - 1;
      if ( v22 )
      {
        if ( v22 != 1 )
        {
          return v8;
        }
        *(_OWORD *)&a6->vt = 0LL;
        a6->pRecInfo = 0LL;
        if ( !*((_DWORD *)this + 131) )
        {
          return 0LL;
        }
        a6->vt = 8;
        v42 = 0LL;
        v23 = *((_QWORD *)this + 116);
        if ( v23 )
        {
          ShellFolderTypeFromRegistry = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v23 + 24LL))(
                                          v23,
                                          94LL,
                                          0LL,
                                          &v42);
          if ( ShellFolderTypeFromRegistry >= 0 )
          {
LABEL_40:
            v25 = 2147483646LL;
            v26 = 2147483646LL;
            v27 = L"Default";
            v28 = 25LL;
            v29 = 25LL;
            v30 = psz;
            do
            {
              if ( !v26 )
              {
                break;
              }
              v31 = *v27;
              if ( !*v27 )
              {
                break;
              }
              ++v27;
              *v30++ = v31;
              --v26;
              --v29;
            }
            while ( v29 );
            v32 = v30 - 1;
            if ( v29 )
            {
              v32 = v30;
            }
            *v32 = 0;
            if ( ShellFolderTypeFromRegistry >= 0 )
            {
              v41 = 0LL;
              if ( (int)SHGetFolderTypeDescription(
                          (__int64)&v42,
                          (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                          (__int64)&v41) >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v41 + 64LL))(v41, &pv) >= 0 )
                {
                  v33 = pv;
                  v34 = (OLECHAR *)pv;
                  v35 = psz;
                  do
                  {
                    if ( !v25 )
                    {
                      break;
                    }
                    v36 = *v34;
                    if ( !*v34 )
                    {
                      break;
                    }
                    ++v34;
                    *v35++ = v36;
                    --v25;
                    --v28;
                  }
                  while ( v28 );
                  v20 = v35 - 1;
                  if ( v28 )
                  {
                    v20 = v35;
                  }
                  *v20 = 0;
                  CoTaskMemFree(v33);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
              }
            }
            v21 = SysAllocString(psz);
            a6->llVal = (LONGLONG)v21;
            if ( v21 )
            {
              return 0LL;
            }
            return 2147942414LL;
          }
        }
        else
        {
          ShellFolderTypeFromRegistry = -2147467263;
        }
        if ( a4 )
        {
          ShellFolderTypeFromRegistry = GetShellFolderTypeFromRegistry(*((struct IShellFolder **)this + 78), &v42);
        }
        goto LABEL_40;
      }
      v38 = *(unsigned int (**)(void))(**((_QWORD **)this + 173) + 280LL);
    }
    else
    {
      v38 = *(unsigned int (**)(void))(**((_QWORD **)this + 173) + 272LL);
    }
    return v38();
  }
  v10 = *(_QWORD *)&CGID_ShellDocView.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_ShellDocView.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v10 = *(_QWORD *)CGID_ShellDocView.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( v10 )
  {
    v11 = *(_QWORD *)&CGID_Explorer.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CGID_Explorer.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v11 = *(_QWORD *)CGID_Explorer.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v11 && a3 == 41 && a6 )
    {
      v12 = -1;
      LODWORD(v41) = -1;
      v13 = *((_QWORD *)this + 116);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, 59LL, a4, &v41);
        v12 = v41;
      }
      a6->vt = 3;
      a6->lVal = v12;
      return 0;
    }
    return v8;
  }
  if ( a3 == 104 )
  {
    pv = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &pv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 64LL))(pv, *((_DWORD *)this + 224) != 0);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    return 0LL;
  }
  if ( a3 != 9 )
  {
    if ( a3 == 125 )
    {
      if ( *((_QWORD *)this + 164) )
      {
        LODWORD(v41) = 0;
        if ( (int)RtlQueryResourcePolicy(0LL, 0LL, (__int64)&v41, 4LL, v39) >= 0 && (int)v41 <= 10 )
        {
          pv = 0LL;
          if ( (int)IUnknown_QueryObject(
                      *((struct IUnknown **)this + 164),
                      &OID_ImageManager,
                      &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                      &pv) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 56LL))(pv);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pv);
        }
      }
      return 0LL;
    }
    return v8;
  }
  return (*((_DWORD *)this + 222) & 0x4000) == 0;
}
