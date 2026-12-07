/*
 * XREFs of ?ReferenceAdapterByHostLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 * Callers:
 *     ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

struct DXGADAPTER *__fastcall DXGGLOBAL::ReferenceAdapterByHostLuid(
        DXGGLOBAL *this,
        struct _LUID a2,
        unsigned __int64 *a3)
{
  ULONG LowPart; // ebx
  char *v6; // r9
  char *i; // rdi
  char *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (DXGGLOBAL *)((char *)this + 760), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  v6 = (char *)this + 808;
  for ( i = (char *)*((_QWORD *)this + 101); i != v6 && i; i = v8 )
  {
    v8 = *(char **)i;
    if ( *((_DWORD *)i + 1219) == LowPart && *((_DWORD *)i + 1220) == HighPart )
    {
      _m_prefetchw(i + 24);
      v9 = *((_QWORD *)i + 3);
      while ( v9 )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)i + 3, v9 + 1, v9);
        if ( v10 == v9 )
        {
          *a3 = -1LL;
          goto LABEL_12;
        }
      }
    }
  }
  i = 0LL;
LABEL_12:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return (struct DXGADAPTER *)i;
}
