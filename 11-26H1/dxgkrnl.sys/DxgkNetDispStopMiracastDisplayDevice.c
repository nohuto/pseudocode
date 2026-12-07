/*
 * XREFs of DxgkNetDispStopMiracastDisplayDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsAllowedToCallMiracast@@YA_NXZ
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastStopMiracastSession
 *     memmove
 */

__int64 __fastcall DxgkNetDispStopMiracastDisplayDevice(unsigned __int16 *a1, HANDLE Handle)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v7; // rsi
  _KEVENT *v8; // r15
  struct DXGPROCESS *Current; // rax
  unsigned int v10; // ebx
  NTSTATUS v11; // eax
  PVOID v12; // rbx
  SIZE_T v13; // rax
  WCHAR *v14; // rax
  size_t v15; // rbx
  PVOID Object; // [rsp+B0h] [rbp+18h] BYREF

  if ( !IsAllowedToCallMiracast() )
  {
    return 2147483656LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( (int)DxgkNetDispAccessCheck(Current) >= 0 )
  {
    Object = (PVOID)520;
    ProbeForRead(a1, 0x208uLL, 2u);
    v11 = RtlStringCchLengthW(a1, 0x208uLL, (unsigned __int64 *)&Object);
    if ( v11 >= 0 )
    {
      v12 = Object;
      v13 = 2LL * ((_QWORD)Object + 1);
      if ( !is_mul_ok((unsigned __int64)Object + 1, 2uLL) )
      {
        v13 = -1LL;
      }
      v14 = (WCHAR *)operator new[](v13, 0x4B677844u, POOL_FLAG_PAGED);
      v7 = v14;
      if ( v14 )
      {
        v15 = (unsigned __int64)v12;
        memmove(v14, a1, v15 * 2);
        v7[v15] = 0;
        if ( Handle )
        {
          Object = 0LL;
          if ( ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL) < 0 )
          {
            v10 = -2147483640;
            WdLogSingleEntry1(2LL, (__int64)Handle);
            WdLogGlobalForLineNumber = 9765;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Caller specified event handle (0x%I64x) is not an valid event handle.",
              (__int64)Handle,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_16;
          }
          v8 = (_KEVENT *)Object;
        }
        v10 = DxgkMiracastStopMiracastSession(v7, v8);
        goto LABEL_16;
      }
      v10 = -2147483638;
      WdLogSingleEntry1(6LL, -2147483638LL);
      WdLogGlobalForLineNumber = 9733;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate buffer for LocalDeviceName, returning 0x%I64x",
        -2147483638LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v10 = -2147483640;
      WdLogSingleEntry1(3LL, v11);
      WdLogGlobalForLineNumber = 9722;
    }
  }
  else
  {
    v10 = -2147483643;
    WdLogSingleEntry1(3LL, -2147483643LL);
    WdLogGlobalForLineNumber = 9698;
  }
LABEL_16:
  if ( v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  }
  return v10;
}
