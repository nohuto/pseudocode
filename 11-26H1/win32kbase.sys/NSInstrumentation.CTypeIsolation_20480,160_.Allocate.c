/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ??$UserAllocateIsolatedType@UtagKL@@@@YAPEAUtagKL@@_K@Z
 *     ??$UserAllocateIsolatedType@UtagMONITOR@@@@YAPEAUtagMONITOR@@_K@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0FAAA@$0KA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0FAAA@$0KA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0IAAA@$0IA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<20480,160>::Allocate(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 *i; // rsi
  __int64 v4; // r14
  unsigned __int64 *v5; // rbx
  __int64 *v6; // rcx
  __int64 **v7; // rax
  __int64 v8; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  unsigned __int64 *v12; // rbx
  _QWORD *v13; // rcx
  PVOID v14; // rax
  PVOID v15; // rbx
  PULONG_PTR v16; // [rsp+20h] [rbp-18h] BYREF
  char v17; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v14 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v15 = v14;
    if ( v14 )
    {
      memset(v14, 0, 0xA0uLL);
    }
    return (__int64)v15;
  }
  v2 = 0LL;
  v16 = (PULONG_PTR)a1[2];
  v17 = 0;
  RIMLockShared(v16);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
      v10 = NSInstrumentation::CSectionEntry<20480,160>::Create();
      v11 = v10;
      if ( v10 )
      {
        v2 = NSInstrumentation::CSectionBitmapAllocator<20480,160>::Allocate(v10[4]);
        if ( v2 )
        {
          v12 = (unsigned __int64 *)a1[2];
          W32AcquirePushLockExclusiveEx(v12);
          v13 = (_QWORD *)*a1;
          if ( *(__int64 **)(*a1 + 8) != a1 )
          {
            goto LABEL_15;
          }
          *v11 = v13;
          v11[1] = a1;
          v13[1] = v11;
          *((_DWORD *)a1 + 8) += 125;
          *a1 = (__int64)v11;
          W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v12);
        }
        else
        {
          NSInstrumentation::CSectionEntry<32768,128>::Destroy(v11);
        }
      }
      return v2;
    }
    v4 = NSInstrumentation::CSectionBitmapAllocator<20480,160>::Allocate(i[4]);
    if ( v4 )
    {
      break;
    }
  }
  if ( i == (__int64 *)*a1 )
  {
    goto LABEL_11;
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  v5 = (unsigned __int64 *)a1[2];
  W32AcquirePushLockExclusiveEx(v5);
  v6 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v7 = (__int64 **)i[1], *v7 != i)
    || (*v7 = v6, v6[1] = (__int64)v7, v8 = *a1, *(__int64 **)(*a1 + 8) != a1) )
  {
LABEL_15:
    __fastfail(3u);
  }
  *i = v8;
  i[1] = (__int64)a1;
  *(_QWORD *)(v8 + 8) = i;
  *a1 = (__int64)i;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v5);
LABEL_11:
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  return v4;
}
