/*
 * XREFs of NtTokenManagerCreateFlipObjectReturnTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 *     ?ObjectInit@FlipManagerTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerCreateFlipObjectReturnTokenHandle(
        void *a1,
        volatile void *Source,
        volatile void *Destination)
{
  __int64 v6; // rsi
  int ConsumerTokenOperation; // edi
  __int64 Win32kImportTable; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  PVOID v14; // rcx
  __int64 v15; // rax
  PHANDLE Handle; // [rsp+28h] [rbp-D0h]
  __int64 v18; // [rsp+30h] [rbp-C8h]
  __int64 v19; // [rsp+38h] [rbp-C0h]
  HANDLE Sourcea; // [rsp+50h] [rbp-A8h] BYREF
  __int64 Destinationa; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-98h]
  __int128 v23; // [rsp+68h] [rbp-90h] BYREF
  __int128 v24; // [rsp+78h] [rbp-80h]
  __int128 v25; // [rsp+88h] [rbp-70h]
  __int128 v26; // [rsp+98h] [rbp-60h] BYREF
  char v27; // [rsp+A8h] [rbp-50h]
  __int64 v28; // [rsp+B0h] [rbp-48h]
  __int64 v29; // [rsp+B8h] [rbp-40h]
  __int64 v30; // [rsp+C0h] [rbp-38h]
  __int64 v31; // [rsp+C8h] [rbp-30h]
  PVOID Object; // [rsp+110h] [rbp+18h] BYREF
  unsigned __int64 v33; // [rsp+118h] [rbp+20h] BYREF

  Object = (PVOID)Destination;
  Sourcea = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v33 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  KeEnterCriticalRegion();
  if ( Destination && (ConsumerTokenOperation = 0, Source) )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v6 = Destinationa;
    v22 = Destinationa;
  }
  else
  {
    ConsumerTokenOperation = -1073741811;
  }
  if ( ConsumerTokenOperation >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    ConsumerTokenOperation = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(Win32kImportTable + 520))(
                               0x80000000LL,
                               &v33);
    if ( ConsumerTokenOperation >= 0 )
    {
      ConsumerTokenOperation = FlipManagerCreateConsumerTokenOperation(a1, v6, (struct FlipManagerTokenInitInfo *)&v26);
      if ( ConsumerTokenOperation >= 0 )
      {
        LODWORD(v23) = 48;
        *((_QWORD *)&v23 + 1) = 0LL;
        DWORD2(v24) = 0;
        *(_QWORD *)&v24 = 0LL;
        v25 = v33;
        Object = 0LL;
        LODWORD(v19) = 0;
        LODWORD(v18) = 0;
        LODWORD(Handle) = 160;
        LOBYTE(v9) = 1;
        ConsumerTokenOperation = ObCreateObject(
                                   0LL,
                                   (__int64)g_pDxgkCompositionObjectType,
                                   (__int64)&v23,
                                   v9,
                                   0LL,
                                   (__int64)Handle,
                                   v18,
                                   v19,
                                   (__int64)&Object);
        if ( ConsumerTokenOperation >= 0 )
        {
          CurrentProcess = PsGetCurrentProcess(v11, v10);
          ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
          *((_DWORD *)Object + 2) = ProcessSessionId;
          ConsumerTokenOperation = ZwAllocateLocallyUniqueId((PLUID)Object + 3);
          v14 = Object;
          if ( ConsumerTokenOperation < 0
            || (ConsumerTokenOperation = FlipManagerTokenObject::ObjectInit(
                                           (struct DxgkCompositionObject *)Object,
                                           &v26,
                                           (struct IDxgkCompositionObject **)Object + 2),
                v14 = Object,
                ConsumerTokenOperation < 0) )
          {
            ObfDereferenceObject(v14);
          }
          else
          {
            ConsumerTokenOperation = ObInsertObject(Object, 0LL, 3u, 0, 0LL, &Sourcea);
          }
        }
        if ( ConsumerTokenOperation >= 0 )
        {
          RtlCopyToUser(Destination, &Sourcea, 8uLL);
          Sourcea = 0LL;
        }
      }
    }
  }
  if ( v33 )
  {
    v15 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(unsigned __int64))(v15 + 640))(v33);
  }
  if ( Sourcea )
  {
    NtClose(Sourcea);
  }
  KeLeaveCriticalRegion();
  FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo((FlipManagerTokenInitInfo *)&v26);
  return (unsigned int)ConsumerTokenOperation;
}
