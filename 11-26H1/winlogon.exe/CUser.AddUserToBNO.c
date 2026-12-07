/*
 * XREFs of ?AddUserToBNO@CUser@@QEAAKK@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     CreateSecurityDescriptor
 *     DeleteSecurityDescriptor
 *     WPP_SF_d
 */

__int64 __fastcall CUser::AddUserToBNO(CUser *this, unsigned int a2)
{
  void *v4; // rdi
  ULONG v5; // ebx
  _QWORD *v6; // r14
  int v7; // eax
  void *SecurityDescriptor; // rax
  enum _MANDATORY_LEVEL v9; // edx
  NTSTATUS DaclSecurityDescriptor; // eax
  PACL v11; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v13; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  ACL *v16; // r15
  ULONG v17; // esi
  int v18; // r8d
  _DWORD *i; // rdx
  BOOLEAN DaclPresent; // [rsp+34h] [rbp-444h] BYREF
  BOOLEAN DaclDefaulted[3]; // [rsp+35h] [rbp-443h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-440h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-438h] BYREF
  ULONG v25; // [rsp+44h] [rbp-434h]
  void *v26; // [rsp+48h] [rbp-430h]
  HANDLE Handle; // [rsp+50h] [rbp-428h] BYREF
  HANDLE v28; // [rsp+58h] [rbp-420h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-418h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-408h] BYREF
  PACL Dacl; // [rsp+A0h] [rbp-3D8h] BYREF
  PVOID Ace; // [rsp+A8h] [rbp-3D0h] BYREF
  PSID v33; // [rsp+B0h] [rbp-3C8h] BYREF
  int v34; // [rsp+B8h] [rbp-3C0h]
  char v35; // [rsp+BCh] [rbp-3BCh]
  PSID v36; // [rsp+C0h] [rbp-3B8h]
  int v37; // [rsp+C8h] [rbp-3B0h]
  char v38; // [rsp+CCh] [rbp-3ACh]
  PSID v39; // [rsp+D0h] [rbp-3A8h]
  int v40; // [rsp+D8h] [rbp-3A0h]
  char v41; // [rsp+DCh] [rbp-39Ch]
  PSID v42; // [rsp+E0h] [rbp-398h]
  int v43; // [rsp+E8h] [rbp-390h]
  char v44; // [rsp+ECh] [rbp-38Ch]
  PSID v45; // [rsp+F0h] [rbp-388h]
  int v46; // [rsp+F8h] [rbp-380h]
  char v47; // [rsp+FCh] [rbp-37Ch]
  PSID v48; // [rsp+100h] [rbp-378h]
  int v49; // [rsp+108h] [rbp-370h]
  char v50; // [rsp+10Ch] [rbp-36Ch]
  PSID v51; // [rsp+110h] [rbp-368h]
  int v52; // [rsp+118h] [rbp-360h]
  char v53; // [rsp+11Ch] [rbp-35Ch]
  PSID v54; // [rsp+120h] [rbp-358h]
  int v55; // [rsp+128h] [rbp-350h]
  char v56; // [rsp+12Ch] [rbp-34Ch]
  PSID v57; // [rsp+130h] [rbp-348h]
  int v58; // [rsp+138h] [rbp-340h]
  char v59; // [rsp+13Ch] [rbp-33Ch]
  PSID v60; // [rsp+140h] [rbp-338h]
  int v61; // [rsp+148h] [rbp-330h]
  char v62; // [rsp+14Ch] [rbp-32Ch]
  PSID v63; // [rsp+150h] [rbp-328h]
  int v64; // [rsp+158h] [rbp-320h]
  char v65; // [rsp+15Ch] [rbp-31Ch]
  _DWORD *v66; // [rsp+160h] [rbp-318h]
  _QWORD *v67; // [rsp+168h] [rbp-310h]
  _UNICODE_STRING DestinationString; // [rsp+170h] [rbp-308h] BYREF
  _DWORD v69[3]; // [rsp+180h] [rbp-2F8h] BYREF
  __int64 v70; // [rsp+18Ch] [rbp-2ECh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+198h] [rbp-2E0h] BYREF
  WCHAR SourceString[40]; // [rsp+1B0h] [rbp-2C8h] BYREF
  WCHAR Source[128]; // [rsp+200h] [rbp-278h] BYREF
  char v74; // [rsp+300h] [rbp-178h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  FileHandle = 0LL;
  DestinationString = 0LL;
  v28 = 0LL;
  IoStatusBlock = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  SystemInformation = 0;
  v5 = 0;
  Handle = 0LL;
  v6 = 0LL;
  v67 = 0LL;
  Destination = 0LL;
  v69[0] = 4;
  v69[1] = 1048578;
  v69[2] = 8;
  v70 = 1048580LL;
  if ( NtQuerySystemInformation(SystemObjectSecurityMode, &SystemInformation, 4u, 0LL) < 0 )
  {
    goto LABEL_38;
  }
  if ( !SystemInformation )
  {
    goto LABEL_38;
  }
  v5 = StringCchPrintfW(SourceString, 0x26uLL, L"\\Sessions\\%d\\BaseNamedObjects", a2);
  if ( v5 )
  {
    goto LABEL_38;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenDirectoryObject(&FileHandle, 0xE0000u, &ObjectAttributes);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  v33 = g_pSidRestricted;
  v34 = 2;
  v35 = v5;
  v36 = g_pSidWorld;
  v37 = 3;
  v38 = 2;
  v39 = g_pSidAdmin;
  v40 = 131087;
  v41 = v5;
  v42 = (PSID)*((_QWORD *)this + 15);
  v43 = 131087;
  v44 = v5;
  v45 = v42;
  v46 = 0x10000000;
  v47 = 11;
  v48 = (PSID)*((_QWORD *)this + 20);
  v49 = 983055;
  v50 = v5;
  v51 = g_pSidCreator;
  v52 = 0x10000000;
  v53 = 11;
  v54 = g_pSidSystem;
  v55 = 0x10000000;
  v56 = 11;
  v57 = g_pSidSystem;
  v58 = 983055;
  v59 = v5;
  v60 = g_pSidWindowManager;
  v61 = 983055;
  v62 = v5;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v33, 0xAu);
  v4 = SecurityDescriptor;
  v26 = SecurityDescriptor;
  if ( !SecurityDescriptor )
  {
    v5 = 14;
    goto LABEL_38;
  }
  v7 = NtSetSecurityObject(FileHandle, 4u, SecurityDescriptor);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  v7 = SetKernelIntegrityLabel(FileHandle, v9);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  Dacl = 0LL;
  DaclPresent = v5;
  DaclDefaulted[0] = v5;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v4, &DaclPresent, &Dacl, DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
        DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent != (_BYTE)v5 )
  {
    v11 = Dacl;
    if ( Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
      Dacl = 0LL;
    }
  }
  v13 = GetProcessHeap();
  HeapFree(v13, 0, v4);
  v4 = 0LL;
  v26 = 0LL;
  NtClose(FileHandle);
  FileHandle = 0LL;
  v5 = StringCchPrintfW(SourceString, 0x26uLL, L"\\Sessions\\%d", a2);
  if ( v5 )
  {
    goto LABEL_38;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenDirectoryObject(&FileHandle, 0x60000u, &ObjectAttributes);
  if ( v7 < 0 )
  {
LABEL_31:
    v5 = RtlNtStatusToDosError(v7);
    goto LABEL_38;
  }
  v33 = g_pSidRestricted;
  v34 = 2;
  v35 = 0;
  v36 = g_pSidSystem;
  v37 = 983055;
  v38 = 0;
  v39 = g_pSidAdmin;
  v40 = 983055;
  v41 = 0;
  v42 = g_pSidCreator;
  v43 = 0x10000000;
  v44 = 11;
  v45 = (PSID)*((_QWORD *)this + 15);
  v46 = 2;
  v47 = 0;
  v48 = g_pSidWindowManager;
  v49 = 2;
  v50 = 0;
  v14 = CreateSecurityDescriptor((__int64)&v33, 6u);
  v4 = v14;
  v26 = v14;
  if ( v14 )
  {
    v7 = NtSetSecurityObject(FileHandle, 4u, v14);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    v5 = StringCchPrintfW(Source, 0x80uLL, L"\\Sessions\\%d\\AppContainerNamedObjects", a2);
    if ( v5 )
    {
      goto LABEL_38;
    }
    RtlInitUnicodeString(&Destination, Source);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenDirectoryObject(&Handle, 0xE0000u, &ObjectAttributes);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    v33 = g_pSidAnyPackage;
    v34 = 3;
    v35 = 0;
    v36 = g_pSidAnyRestrictedPackage;
    v37 = 3;
    v38 = 0;
    v39 = g_pSidRestricted;
    v40 = 2;
    v41 = 0;
    v42 = g_pSidWorld;
    v43 = 3;
    v44 = 2;
    v45 = g_pSidAdmin;
    v46 = 131087;
    v47 = 0;
    v48 = (PSID)*((_QWORD *)this + 15);
    v49 = 131087;
    v50 = 0;
    v51 = v48;
    v52 = 0x10000000;
    v53 = 11;
    v54 = (PSID)*((_QWORD *)this + 20);
    v55 = 983055;
    v56 = 0;
    v57 = g_pSidCreator;
    v58 = 0x10000000;
    v59 = 11;
    v60 = g_pSidSystem;
    v61 = 0x10000000;
    v62 = 11;
    v63 = g_pSidSystem;
    v64 = 983055;
    v65 = 0;
    v15 = CreateSecurityDescriptor((__int64)&v33, 0xAu);
    v6 = v15;
    v67 = v15;
    if ( !v15 )
    {
      v5 = 14;
      goto LABEL_38;
    }
    v7 = NtSetSecurityObject(Handle, 4u, v15);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    Ace = 0LL;
    v25 = 0;
    v66 = 0LL;
    v16 = (ACL *)v6[4];
    v17 = 0;
    v25 = 0;
    while ( RtlGetAce(v16, v17, &Ace) >= 0 )
    {
      v18 = *((_DWORD *)Ace + 1);
      *((_DWORD *)Ace + 1) = v18 & 0xFFFF0000;
      for ( i = v69; ; i += 2 )
      {
        v66 = i;
        if ( !*i )
        {
          break;
        }
        if ( *i == (unsigned __int16)(*i & v18) )
        {
          *((_DWORD *)Ace + 1) |= i[1];
        }
      }
      v25 = ++v17;
    }
    *(_QWORD *)&Destination.Length = 19398656LL;
    Destination.Buffer = (PWCH)&v74;
    RtlAppendUnicodeToString(&Destination, L"\\Device\\NamedPipe");
    RtlAppendUnicodeToString(&Destination, Source);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenFile(
           &v28,
           0x1E0000u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    v7 = NtSetSecurityObject(v28, 4u, v6);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
  }
  else
  {
    v5 = 14;
  }
LABEL_38:
  if ( v4 )
  {
    DeleteSecurityDescriptor(v4);
  }
  if ( v6 )
  {
    DeleteSecurityDescriptor(v6);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v28 )
  {
    NtClose(v28);
  }
  return v5;
}
