/*
 * XREFs of ?RemoveHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_HandleUsb4HRPnPNotification@USB4_HOSTROUTER_MGR@@CAJPEAX0@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 */

__int64 __fastcall USB4_HOSTROUTER_MGR::RemoveHostRouter(USB4_HOSTROUTER_MGR *this, const struct _UNICODE_STRING *a2)
{
  UNICODE_STRING **v3; // rdi
  UNICODE_STRING *i; // rbx
  __int64 v5; // rax
  wchar_t *Buffer; // rcx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (UNICODE_STRING **)((char *)this + 56);
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v8, (USB4_HOSTROUTER_MGR *)((char *)this + 8));
  for ( i = *v3; ; i = *(UNICODE_STRING **)&i->Length )
  {
    if ( i == (UNICODE_STRING *)v3 )
    {
      goto LABEL_10;
    }
    if ( RtlEqualUnicodeString(a2, i + 1, 0) )
    {
      break;
    }
  }
  if ( !i )
  {
LABEL_10:
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 815;
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v8);
    return 3221226021LL;
  }
  v5 = *(_QWORD *)&i->Length;
  if ( *(UNICODE_STRING **)(*(_QWORD *)&i->Length + 8LL) != i || (Buffer = i->Buffer, *(UNICODE_STRING **)Buffer != i) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Buffer = v5;
  *(_QWORD *)(v5 + 8) = Buffer;
  USB4_HOST_ROUTER::`scalar deleting destructor'((USB4_HOST_ROUTER *)i);
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v8);
  return 0LL;
}
