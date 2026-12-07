/*
 * XREFs of NtTokenManagerCreateFlipObjectTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?ObjectInit@FlipManagerTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerCreateFlipObjectTokenHandle(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        int a4,
        unsigned int a5,
        struct FlipPropertyItem *a6,
        volatile void *a7,
        volatile void *a8,
        volatile void *a9)
{
  PVOID v10; // rbx
  __int64 v11; // r12
  int ProducerTokenInitInfo; // esi
  volatile void *v13; // rax
  __int64 Win32kImportTable; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  PVOID v21; // rcx
  __int64 v22; // rax
  PHANDLE Handle; // [rsp+28h] [rbp-140h]
  struct FlipManagerTokenInitInfo *v25; // [rsp+30h] [rbp-138h]
  __int64 v26; // [rsp+38h] [rbp-130h]
  PVOID Object; // [rsp+50h] [rbp-118h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-110h] BYREF
  HANDLE v29; // [rsp+60h] [rbp-108h] BYREF
  volatile void *Destination; // [rsp+68h] [rbp-100h] BYREF
  PVOID v31; // [rsp+70h] [rbp-F8h]
  volatile void *v32; // [rsp+78h] [rbp-F0h]
  struct FlipPropertyItem *v33; // [rsp+80h] [rbp-E8h]
  void *v34; // [rsp+88h] [rbp-E0h]
  volatile void *v35; // [rsp+90h] [rbp-D8h]
  volatile void *v36; // [rsp+98h] [rbp-D0h]
  void *v37; // [rsp+A0h] [rbp-C8h]
  volatile void *v38; // [rsp+A8h] [rbp-C0h]
  __int128 v39; // [rsp+B0h] [rbp-B8h] BYREF
  char v40; // [rsp+C0h] [rbp-A8h]
  __int64 Source; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-98h]
  __int64 v43; // [rsp+D8h] [rbp-90h]
  __int64 v44; // [rsp+E0h] [rbp-88h]
  __int128 v45; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v46; // [rsp+F8h] [rbp-70h]
  __int128 v47; // [rsp+108h] [rbp-60h]
  __int128 v48; // [rsp+118h] [rbp-50h] BYREF

  Destination = a3;
  v34 = a1;
  v37 = a1;
  v33 = a6;
  v36 = a7;
  v35 = a8;
  v38 = a9;
  v29 = 0LL;
  v10 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  v39 = 0LL;
  v40 = 0;
  Source = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v11 = 0LL;
  v32 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  KeEnterCriticalRegion();
  if ( a7 && (ProducerTokenInitInfo = 0, a2) )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, a2, 8uLL);
    v10 = Object;
    v31 = Object;
    v13 = Destination;
    if ( Destination )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, v13, 8uLL);
      v11 = (__int64)Destination;
      v32 = Destination;
    }
  }
  else
  {
    ProducerTokenInitInfo = -1073741811;
  }
  if ( ProducerTokenInitInfo >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    ProducerTokenInitInfo = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(Win32kImportTable + 520))(
                              0x80000000LL,
                              &v28);
    if ( ProducerTokenInitInfo >= 0 )
    {
      LOBYTE(v15) = a4 != 0;
      ProducerTokenInitInfo = FlipManagerCreateProducerTokenInitInfo(
                                v34,
                                (struct _LUID)v10,
                                v15,
                                v11,
                                a5,
                                v33,
                                (struct FlipManagerTokenInitInfo *)&v39);
      if ( ProducerTokenInitInfo >= 0 )
      {
        if ( v42 && !v40 )
        {
          ProducerTokenInitInfo = -1073741811;
        }
        if ( ProducerTokenInitInfo >= 0 )
        {
          if ( v43 )
          {
            *(_QWORD *)&v48 = *(_QWORD *)(v43 + 32);
            *((_QWORD *)&v48 + 1) = *(_QWORD *)(v43 + 48);
          }
          LODWORD(v45) = 48;
          *((_QWORD *)&v45 + 1) = 0LL;
          DWORD2(v46) = 0;
          *(_QWORD *)&v46 = 0LL;
          v47 = v28;
          Object = 0LL;
          LODWORD(v26) = 0;
          LODWORD(v25) = 0;
          LODWORD(Handle) = 160;
          LOBYTE(v16) = 1;
          ProducerTokenInitInfo = ObCreateObject(
                                    0LL,
                                    (__int64)g_pDxgkCompositionObjectType,
                                    (__int64)&v45,
                                    v16,
                                    0LL,
                                    (__int64)Handle,
                                    (__int64)v25,
                                    v26,
                                    (__int64)&Object);
          if ( ProducerTokenInitInfo >= 0 )
          {
            CurrentProcess = PsGetCurrentProcess(v18, v17);
            ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
            *((_DWORD *)Object + 2) = ProcessSessionId;
            ProducerTokenInitInfo = ZwAllocateLocallyUniqueId((PLUID)Object + 3);
            v21 = Object;
            if ( ProducerTokenInitInfo < 0
              || (ProducerTokenInitInfo = FlipManagerTokenObject::ObjectInit(
                                            (struct DxgkCompositionObject *)Object,
                                            &v39,
                                            (struct IDxgkCompositionObject **)Object + 2),
                  v21 = Object,
                  ProducerTokenInitInfo < 0) )
            {
              ObfDereferenceObject(v21);
            }
            else
            {
              ProducerTokenInitInfo = ObInsertObject(Object, 0LL, 3u, 0, 0LL, &v29);
            }
          }
          if ( ProducerTokenInitInfo >= 0 )
          {
            if ( v35 )
            {
              RtlCopyToUser(v35, &Source, 8uLL);
            }
            if ( a9 )
            {
              RtlCopyToUser(a9, &v48, 0x10uLL);
            }
            RtlCopyToUser(v36, &v29, 8uLL);
            v29 = 0LL;
          }
        }
      }
    }
  }
  if ( v28 )
  {
    v22 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(unsigned __int64))(v22 + 640))(v28);
  }
  if ( v29 )
  {
    NtClose(v29);
  }
  KeLeaveCriticalRegion();
  FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo((FlipManagerTokenInitInfo *)&v39);
  return (unsigned int)ProducerTokenInitInfo;
}
