/*
 * XREFs of _PnpDeviceRaisePropertyChangeEventWorker
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _PnpObjectRaisePropertyChangeEvent
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callees:
 *     __security_check_cookie
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     RtlCompareMemory
 */

char __fastcall PnpDeviceRaisePropertyChangeEventWorker(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        const DEVPROPKEY *a5,
        __int64 a6)
{
  char v10; // si
  __int64 i; // rdi
  __int64 j; // rdx
  DEVPROPKEY *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 k; // r8
  DEVPROPKEY *v17; // r9
  char v18; // di
  int ObjectProperty; // eax
  __int64 v20; // rdx
  __int64 ii; // r8
  DEVPROPKEY *v22; // r10
  int MatchingFilteredDeviceInterfaceList; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int pid; // ecx
  __int64 v27; // rax
  __int64 m; // rdi
  __int64 n; // rdx
  DEVPROPKEY *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v35[24]; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+80h] [rbp-80h] BYREF
  __int128 v37; // [rsp+88h] [rbp-78h] BYREF
  __int128 v38; // [rsp+98h] [rbp-68h]
  int Source2[6]; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t v40[40]; // [rsp+C0h] [rbp-40h] BYREF

  v36 = 0;
  v34 = 0;
  *(_OWORD *)&v35[8] = 0LL;
  *(_OWORD *)Source2 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( a4 )
  {
    goto LABEL_2;
  }
  pid = a5->pid;
  if ( pid == 6 )
  {
    v27 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_SessionId.fmtid.Data1;
    if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_SessionId.fmtid.Data1 )
    {
      v27 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_SessionId.fmtid.Data4;
    }
LABEL_69:
    if ( !v27 )
    {
LABEL_70:
      *(_QWORD *)v35 = 0LL;
      v10 = 1;
      guard_dispatch_icall_no_overrides(a1, a2, 1LL);
      goto LABEL_3;
    }
    goto LABEL_2;
  }
  if ( pid == 100 )
  {
    v32 = *(_QWORD *)&a5->fmtid.Data1 - DEVPKEY_Device_RestrictedSD;
    if ( *(_QWORD *)&a5->fmtid.Data1 == DEVPKEY_Device_RestrictedSD )
    {
      v32 = *(_QWORD *)a5->fmtid.Data4 - 0x57C1C6A499921E96LL;
    }
    if ( !v32 )
    {
      goto LABEL_70;
    }
  }
  if ( pid == 101 )
  {
    v27 = *(_QWORD *)&a5->fmtid.Data1 - DEVPKEY_Device_InheritedRestrictedSD;
    if ( *(_QWORD *)&a5->fmtid.Data1 == DEVPKEY_Device_InheritedRestrictedSD )
    {
      v27 = *(_QWORD *)a5->fmtid.Data4 - 0x57C1C6A499921E96LL;
    }
    goto LABEL_69;
  }
LABEL_2:
  v10 = 0;
LABEL_3:
  *(_QWORD *)v35 = a3;
  *(_QWORD *)&v35[8] = a4;
  *(_QWORD *)&v35[16] = a5;
  guard_dispatch_icall_no_overrides(a1, a2, 1LL);
  for ( i = 0LL; i != 14; ++i )
  {
    for ( j = 0LL; (unsigned int)j < dword_140010468[6 * i]; j = (unsigned int)(j + 1) )
    {
      v13 = (&off_140010460)[3 * i][j];
      if ( a5->pid == v13->pid )
      {
        v14 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&v13->fmtid.Data1;
        if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&v13->fmtid.Data1 )
        {
          v14 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)v13->fmtid.Data4;
        }
        if ( !v14 )
        {
          *(_QWORD *)&v35[16] = *(&off_140010470 + 3 * i);
          guard_dispatch_icall_no_overrides(a1, a2, 1LL, 4LL, v35);
          break;
        }
      }
    }
  }
  v15 = 0LL;
LABEL_14:
  if ( (unsigned int)v15 >= 3 )
  {
    v18 = 0;
  }
  else
  {
    for ( k = 0LL; ; k = (unsigned int)(k + 1) )
    {
      if ( (unsigned int)k >= dword_140010418[6 * v15] )
      {
        v15 = (unsigned int)(v15 + 1);
        goto LABEL_14;
      }
      v17 = (&off_140010410)[3 * v15][k];
      if ( a5->pid == v17->pid )
      {
        v24 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&v17->fmtid.Data1;
        if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&v17->fmtid.Data1 )
        {
          v24 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)v17->fmtid.Data4;
        }
        if ( !v24 )
        {
          break;
        }
      }
    }
    v18 = 1;
  }
  if ( v10 || v18 )
  {
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       (__int64)a2,
                       1u,
                       a3,
                       0LL,
                       (__int64)&DEVPKEY_Device_ContainerId,
                       &v36,
                       Source2,
                       0x10u,
                       (__int64)&v34,
                       0);
    if ( ObjectProperty != -1073741275 && ObjectProperty != -1073741772 )
    {
      if ( ObjectProperty < 0 )
      {
        goto LABEL_71;
      }
      if ( RtlCompareMemory(qword_1400169A8, Source2, 0x10uLL) == 16 )
      {
        goto LABEL_23;
      }
      if ( PnpStringFromGuid((const GUID *)Source2, v40) < 0 )
      {
LABEL_71:
        *(_QWORD *)v35 = 0LL;
        guard_dispatch_icall_no_overrides(a1, 0LL, 5LL, 1LL, v35);
        goto LABEL_23;
      }
      if ( v10 )
      {
        *(_QWORD *)v35 = 0LL;
        guard_dispatch_icall_no_overrides(a1, v40, 5LL, 5LL, v35);
      }
      if ( v18 )
      {
        *(_OWORD *)v35 = 0LL;
        for ( m = 0LL; m != 3; ++m )
        {
          for ( n = 0LL; (unsigned int)n < dword_140010418[6 * m]; n = (unsigned int)(n + 1) )
          {
            v30 = (&off_140010410)[3 * m][n];
            if ( a5->pid == v30->pid )
            {
              v31 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&v30->fmtid.Data1;
              if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&v30->fmtid.Data1 )
              {
                v31 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)v30->fmtid.Data4;
              }
              if ( !v31 )
              {
                *(_QWORD *)&v35[16] = *(&off_140010420 + 3 * m);
                guard_dispatch_icall_no_overrides(a1, v40, 5LL, 4LL, v35);
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_23:
  v20 = 0LL;
LABEL_24:
  if ( (_DWORD)v20 )
  {
    LOBYTE(MatchingFilteredDeviceInterfaceList) = 0;
  }
  else
  {
    for ( ii = 0LL; ; ii = (unsigned int)(ii + 1) )
    {
      if ( (unsigned int)ii >= LODWORD((&off_1400025F0)[3 * v20 + 1]) )
      {
        v20 = 1LL;
        goto LABEL_24;
      }
      v22 = (&off_1400025F0)[3 * v20][ii];
      if ( a5->pid == v22->pid )
      {
        v25 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&v22->fmtid.Data1;
        if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&v22->fmtid.Data1 )
        {
          v25 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)v22->fmtid.Data4;
        }
        if ( !v25 )
        {
          break;
        }
      }
    }
    LOBYTE(MatchingFilteredDeviceInterfaceList) = 1;
  }
  if ( v10 || (_BYTE)MatchingFilteredDeviceInterfaceList )
  {
    *(_QWORD *)&v37 = a6;
    BYTE12(v38) = v10;
    if ( (_BYTE)MatchingFilteredDeviceInterfaceList )
    {
      *((_QWORD *)&v37 + 1) = a5;
      *(_QWORD *)&v38 = &off_1400025F0;
      DWORD2(v38) = 1;
    }
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            a1,
                                            0LL,
                                            a2,
                                            0,
                                            (__int64)PnpUpdateInterfacesCallback,
                                            (__int64)&v37,
                                            0LL,
                                            0,
                                            &v34,
                                            0);
    if ( MatchingFilteredDeviceInterfaceList < 0 )
    {
      *(_QWORD *)v35 = 0LL;
      LOBYTE(MatchingFilteredDeviceInterfaceList) = guard_dispatch_icall_no_overrides(a1, 0LL, 3LL, 1LL, v35);
    }
  }
  return MatchingFilteredDeviceInterfaceList;
}
