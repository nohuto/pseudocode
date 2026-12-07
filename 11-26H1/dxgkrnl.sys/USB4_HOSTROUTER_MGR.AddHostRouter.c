/*
 * XREFs of ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_HandleUsb4HRPnPNotification@USB4_HOSTROUTER_MGR@@CAJPEAX0@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall USB4_HOSTROUTER_MGR::AddHostRouter(USB4_HOSTROUTER_MGR *this, const struct _UNICODE_STRING *a2)
{
  unsigned __int16 Length; // r14
  UNICODE_STRING *v5; // rax
  UNICODE_STRING *v6; // rbx
  unsigned __int16 v7; // r14
  SIZE_T v8; // rax
  wchar_t *v9; // rax
  size_t MaximumLength; // rdx
  const unsigned __int16 *Buffer; // rcx
  UNICODE_STRING **v12; // rax
  __int64 v13; // rcx
  char v15; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v15, (USB4_HOSTROUTER_MGR *)((char *)this + 8));
  Length = a2->Length;
  v5 = (UNICODE_STRING *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( !v5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 775;
    goto LABEL_10;
  }
  v5[1] = 0LL;
  v7 = Length + 2;
  v5[1].MaximumLength = v7;
  v8 = 2LL * v7;
  if ( !is_mul_ok(v7, 2uLL) )
  {
    v8 = -1LL;
  }
  v9 = (wchar_t *)operator new[](v8, 0x4D677844u, POOL_FLAG_PAGED);
  v6[1].Buffer = v9;
  v6[1].Length = 0;
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 787;
    USB4_HOST_ROUTER::`scalar deleting destructor'((USB4_HOST_ROUTER *)v6);
LABEL_10:
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v15);
    return 3221225495LL;
  }
  RtlCopyUnicodeString(v6 + 1, a2);
  MaximumLength = v6[1].MaximumLength;
  Buffer = v6[1].Buffer;
  v16 = 0LL;
  RtlStringCchLengthW(Buffer, MaximumLength, &v16);
  *(_DWORD *)&v6[2].Length = _wtoi(&v6[1].Buffer[v16 - 1]);
  v12 = (UNICODE_STRING **)((char *)this + 56);
  v13 = *((_QWORD *)this + 7);
  if ( *(USB4_HOSTROUTER_MGR **)(v13 + 8) != (USB4_HOSTROUTER_MGR *)((char *)this + 56) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v6->Length = v13;
  v6->Buffer = (wchar_t *)v12;
  *(_QWORD *)(v13 + 8) = v6;
  *v12 = v6;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v15);
  return 0LL;
}
