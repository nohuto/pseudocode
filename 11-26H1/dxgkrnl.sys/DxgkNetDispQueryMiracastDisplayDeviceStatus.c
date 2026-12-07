/*
 * XREFs of DxgkNetDispQueryMiracastDisplayDeviceStatus
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastStatus
 *     memmove
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkNetDispQueryMiracastDisplayDeviceStatus(unsigned __int16 *a1, _DWORD *a2)
{
  WCHAR *v4; // rsi
  struct DXGPROCESS *Current; // rax
  NTSTATUS v6; // eax
  unsigned __int64 v7; // rbx
  SIZE_T v8; // rax
  WCHAR *v9; // rax
  size_t v10; // rbx
  int v12; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v12 = 0;
  v13 = 0;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  if ( (int)DxgkNetDispAccessCheck(Current) >= 0 )
  {
    v14 = 520LL;
    ProbeForRead(a1, 0x208uLL, 2u);
    v6 = RtlStringCchLengthW(a1, 0x208uLL, &v14);
    if ( v6 >= 0 )
    {
      v7 = v14;
      v8 = 2 * (v14 + 1);
      if ( !is_mul_ok(v14 + 1, 2uLL) )
      {
        v8 = -1LL;
      }
      v9 = (WCHAR *)operator new[](v8, 0x4B677844u, POOL_FLAG_PAGED);
      v4 = v9;
      if ( v9 )
      {
        v10 = v7;
        memmove(v9, a1, v10 * 2);
        v4[v10] = 0;
        LODWORD(v14) = DxgkMiracastQueryMiracastStatus(v4, &v12, &v13);
        if ( (v14 & 0x80000000) == 0LL )
        {
          RtlWriteULongToUser(a2, v12);
        }
      }
      else
      {
        v13 = -2147483638;
        WdLogSingleEntry1(6LL, -2147483638LL);
        WdLogGlobalForLineNumber = 9854;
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
    }
    else
    {
      v13 = -2147483640;
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 9843;
    }
  }
  else
  {
    v13 = -2147483643;
    WdLogSingleEntry1(3LL, -2147483643LL);
    WdLogGlobalForLineNumber = 9819;
  }
  if ( v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
  return v13;
}
