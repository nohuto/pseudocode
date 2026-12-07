/*
 * XREFs of NtTokenManagerCreateCompositionTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?ObjectInit@CompositionTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerCreateCompositionTokenHandle(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        volatile void *a4,
        volatile void *a5,
        volatile void *Destination)
{
  unsigned __int64 v8; // r13
  PVOID Pool2; // rsi
  size_t v10; // r14
  PVOID v11; // r9
  int LocallyUniqueId; // edi
  SIZE_T v13; // rax
  __int64 Win32kImportTable; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  PVOID v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  PHANDLE Handle; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+38h] [rbp-D0h]
  size_t Length; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v29; // [rsp+68h] [rbp-A0h]
  size_t v30; // [rsp+70h] [rbp-98h]
  HANDLE v31; // [rsp+78h] [rbp-90h] BYREF
  PVOID v32; // [rsp+80h] [rbp-88h]
  __int128 v33; // [rsp+88h] [rbp-80h] BYREF
  size_t v34; // [rsp+98h] [rbp-70h]
  _QWORD v35[13]; // [rsp+A0h] [rbp-68h] BYREF
  PVOID Object; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+118h] [rbp+10h]
  unsigned int v38; // [rsp+120h] [rbp+18h]
  volatile void *Source; // [rsp+128h] [rbp+20h]

  Source = a4;
  v38 = a3;
  v37 = a2;
  Object = a1;
  v8 = a2;
  v31 = (HANDLE)-1LL;
  Pool2 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  KeEnterCriticalRegion();
  v11 = Object;
  if ( !Object || !(_DWORD)v8 || !a3 || !a4 || (LocallyUniqueId = 0, !a5) )
  {
    LocallyUniqueId = -1073741811;
  }
  if ( LocallyUniqueId < 0 )
  {
    goto LABEL_20;
  }
  Length = 24 * v8;
  if ( is_mul_ok(v8, 0x18uLL) )
  {
    LocallyUniqueId = 0;
  }
  else
  {
    Length = -1LL;
    LocallyUniqueId = -1073741675;
  }
  if ( LocallyUniqueId >= 0 )
  {
    v13 = 24 * v8;
    if ( !is_mul_ok(v8, 0x18uLL) )
    {
      v13 = -1LL;
    }
    if ( !v13 )
    {
      v13 = 1LL;
    }
    if ( v13 <= 0x7FFFFFFF )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'bcMT');
      v11 = Object;
    }
    v29 = Pool2;
    if ( !Pool2 )
    {
      LocallyUniqueId = -1073741801;
    }
    if ( LocallyUniqueId >= 0 )
    {
      RtlCopyFromUser(Pool2, v11, Length);
      Object = 0LL;
      RtlCopyFromUser(&Object, Source, 8uLL);
      v32 = Object;
      Length = 0LL;
      RtlCopyFromUser(&Length, a5, 8uLL);
      v10 = Length;
      v30 = Length;
      LocallyUniqueId = 0;
LABEL_20:
      if ( LocallyUniqueId >= 0 )
      {
        Win32kImportTable = DxgkGetWin32kImportTable();
        LocallyUniqueId = (*(__int64 (__fastcall **)(__int64, __int64 *))(Win32kImportTable + 520))(0x80000000LL, &v28);
        if ( LocallyUniqueId >= 0 )
        {
          v35[0] = 48LL;
          memset(&v35[1], 0, 24);
          v35[4] = v28;
          v35[5] = 0LL;
          *(_QWORD *)&v33 = Pool2;
          *((_QWORD *)&v33 + 1) = __PAIR64__(v38, v8);
          v34 = v10;
          Object = 0LL;
          LODWORD(v26) = 0;
          LODWORD(v25) = 0;
          LODWORD(Handle) = 136;
          LOBYTE(v15) = 1;
          LocallyUniqueId = ObCreateObject(
                              0LL,
                              (__int64)g_pDxgkCompositionObjectType,
                              (__int64)v35,
                              v15,
                              0LL,
                              (__int64)Handle,
                              v25,
                              v26,
                              (__int64)&Object);
          if ( LocallyUniqueId >= 0 )
          {
            CurrentProcess = PsGetCurrentProcess(v17, v16);
            ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
            *((_DWORD *)Object + 2) = ProcessSessionId;
            LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object + 3);
            v20 = Object;
            if ( LocallyUniqueId < 0
              || (LocallyUniqueId = CompositionTokenObject::ObjectInit(
                                      (struct DxgkCompositionObject *)Object,
                                      (unsigned int *)&v33,
                                      (struct IDxgkCompositionObject **)Object + 2),
                  v20 = Object,
                  LocallyUniqueId < 0) )
            {
              ObfDereferenceObject(v20);
            }
            else
            {
              LocallyUniqueId = ObInsertObject(Object, 0LL, 3u, 0, 0LL, &v31);
            }
          }
          if ( LocallyUniqueId >= 0 )
          {
            if ( Destination )
            {
              RtlCopyToUser(Destination, &v31, 8uLL);
            }
            else
            {
              LocallyUniqueId = -1073741811;
            }
            if ( LocallyUniqueId >= 0 && v10 )
            {
              v21 = DxgkGetWin32kImportTable();
              (*(void (__fastcall **)(size_t, PVOID))(v21 + 48))(v10, v32);
            }
          }
        }
      }
    }
  }
  if ( v28 )
  {
    v22 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(__int64))(v22 + 640))(v28);
  }
  if ( LocallyUniqueId < 0 && v31 != (HANDLE)-1LL )
  {
    NtClose(v31);
  }
  if ( Pool2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Pool2);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)LocallyUniqueId;
}
