/*
 * XREFs of ?CreateValidationProcessInCallerSession@DXGVALIDATION@@AEAAJPEAPEAU_EPROCESS@@@Z
 * Callers:
 *     ?InitializeForSession@DXGVALIDATION@@QEAAJPEAVDXGSESSIONDATA@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DXGVALIDATION::CreateValidationProcessInCallerSession(DXGVALIDATION *this, PVOID *a2)
{
  char *v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  NTSTATUS v7; // eax
  PVOID Ptr; // rcx
  _EX_RUNDOWN_REF RunRef; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h]
  UNICODE_STRING SourceString; // [rsp+78h] [rbp-88h] BYREF
  __int128 v14; // [rsp+88h] [rbp-78h]
  __int128 v15; // [rsp+98h] [rbp-68h]
  __int128 v16; // [rsp+A8h] [rbp-58h]
  _QWORD v17[11]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v18; // [rsp+120h] [rbp+20h]
  __int128 v19; // [rsp+130h] [rbp+30h]
  __int64 v20; // [rsp+140h] [rbp+40h]

  memset(v17, 0, sizeof(v17));
  *(_QWORD *)&SourceString.Length = 2883626LL;
  v20 = 0LL;
  RunRef.Count = 0LL;
  Handle = 0LL;
  SourceString.Buffer = L"\\SystemRoot\\System32\\";
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = (char *)operator new[](0x47CuLL, 0x4B677844u, POOL_FLAG_PAGED);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 1) = 1148;
    *(_DWORD *)v3 = 1148;
    *((_DWORD *)v3 + 2) = 1;
    *((_QWORD *)v3 + 8) = v3 + 1104;
    *((_WORD *)v3 + 29) = SourceString.MaximumLength;
    RtlCopyUnicodeString((PUNICODE_STRING)(v3 + 56), &SourceString);
    memset(&v17[1], 0, 0x50uLL);
    v17[0] = 88LL;
    *((_QWORD *)&v19 + 1) = L"\\SystemRoot\\System32\\csrss.exe";
    v20 = 0LL;
    *(_QWORD *)&v18 = 40LL;
    *((_QWORD *)&v18 + 1) = 131077LL;
    *(_QWORD *)&v19 = 60LL;
    LODWORD(v14) = 48;
    *((_QWORD *)&v14 + 1) = 0LL;
    DWORD2(v15) = 576;
    *(_QWORD *)&v15 = 0LL;
    v16 = 0LL;
    LOBYTE(v6) = ZwCreateUserProcess(&RunRef);
    v5 = v6;
    if ( v6 >= 0 )
    {
      Object = 0LL;
      v7 = ObReferenceObjectByHandle(RunRef.Ptr, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
      Ptr = RunRef.Ptr;
      v5 = v7;
      *a2 = Object;
      ZwTerminateProcess(Ptr, -1);
      ZwClose(RunRef.Ptr);
      ZwClose(Handle);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
