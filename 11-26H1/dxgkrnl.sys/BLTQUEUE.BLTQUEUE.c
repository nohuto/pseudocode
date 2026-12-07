/*
 * XREFs of ??0BLTQUEUE@@QEAA@PEAVDXGDODPRESENT@@IPEAU_KEVENT@@E@Z
 * Callers:
 *     ??0DXGDODPRESENT@@QEAA@PEAVADAPTER_DISPLAY@@PEAEE@Z
 *     ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     ??0DXGSPINLOCK@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

BLTQUEUE *__fastcall BLTQUEUE::BLTQUEUE(
        BLTQUEUE *this,
        struct DXGDODPRESENT *a2,
        int a3,
        struct _KEVENT *a4,
        unsigned __int8 a5)
{
  char *v8; // rbx
  char *v9; // rdx
  unsigned int v10; // r8d
  char **v11; // rcx
  char *v12; // rax

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 65) = -1;
  *((_BYTE *)this + 352) = 0;
  *((_QWORD *)this + 49) = a4;
  *((_QWORD *)this + 50) = 0LL;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 110) = 0;
  *((_DWORD *)this + 111) = 77;
  *((_DWORD *)this + 112) = -1;
  DXGSPINLOCK::DXGSPINLOCK((BLTQUEUE *)((char *)this + 456));
  *((_QWORD *)this + 63) = 0LL;
  v8 = (char *)this + 1088;
  *((_DWORD *)this + 128) = 0;
  *((_DWORD *)this + 206) = 0;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  *((_DWORD *)this + 216) = 0;
  *((_DWORD *)this + 217) = -1;
  *((_DWORD *)this + 218) = 77;
  *((_DWORD *)this + 270) = 0;
  `vector constructor iterator'((char *)this + 1088, 576LL, 3LL, (void (__fastcall *)(char *))BLTENTRY::BLTENTRY);
  *((_QWORD *)this + 352) = 0LL;
  v9 = (char *)this + 232;
  *((_DWORD *)this + 706) = 0;
  *((_OWORD *)this + 185) = 0LL;
  *((_QWORD *)this + 354) = 0LL;
  v10 = 0;
  *((_QWORD *)this + 362) = 0LL;
  v11 = (char **)((char *)this + 232);
  *((_QWORD *)this + 363) = 0LL;
  *((_QWORD *)this + 364) = 0LL;
  *((_QWORD *)this + 365) = 0LL;
  *((_QWORD *)this + 366) = 0LL;
  *((_DWORD *)this + 734) = 0;
  *((_QWORD *)this + 368) = 0LL;
  *((_QWORD *)this + 369) = 0LL;
  *((_DWORD *)this + 752) = -1;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_DWORD *)this + 744) = 0;
  *((_QWORD *)this + 373) = 0LL;
  *((_QWORD *)this + 374) = 0LL;
  *((_QWORD *)this + 377) = 1LL;
  *((_DWORD *)this + 750) = 0;
  *((_DWORD *)this + 751) = 77;
  *((_DWORD *)this + 756) = 0;
  *((_QWORD *)this + 379) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_DWORD *)this + 34) = 2 - (a5 != 0);
  do
  {
    if ( *v11 != v9 )
    {
      __fastfail(3u);
    }
    v12 = v8 + 8;
    *((_QWORD *)v8 + 2) = v11;
    *((_QWORD *)v8 + 1) = v9;
    v8 += 576;
    *v11 = v12;
    ++v10;
    *((_QWORD *)this + 30) = v12;
    v11 = (char **)v12;
  }
  while ( v10 < 3 );
  if ( a2 )
  {
    *((_QWORD *)this + 31) = *(_QWORD *)((char *)DXGDODPRESENT::GetAdapter(a2) + 412);
  }
  *((_DWORD *)this + 64) = a3;
  *((_QWORD *)this + 47) = 0LL;
  *((_DWORD *)this + 96) = 64;
  *((_DWORD *)this + 97) = 1;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *(_QWORD *)((char *)this + 516) = 0LL;
  *((_OWORD *)this + 20) = 0LL;
  *((_OWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_OWORD *)this + 41) = 0LL;
  *((_OWORD *)this + 42) = 0LL;
  *((_OWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  KeInitializeEvent((PRKEVENT)((char *)this + 736), NotificationEvent, 1u);
  KeInitializeDpc(
    (PRKDPC)((char *)this + 760),
    (PKDEFERRED_ROUTINE)BLTQUEUE::PresentDisplayOnlyProgressDpcCb,
    (char *)this + 736);
  KeSetImportanceDpc((PRKDPC)((char *)this + 760), HighImportance);
  memset((char *)this + 880, 0, 0xC0uLL);
  KeInitializeEvent((PRKEVENT)this + 22, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)this + 23, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)this + 24, SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)((char *)this + 160), 0);
  KeInitializeMutex((PRKMUTEX)((char *)this + 264), 0);
  KeInitializeMutex((PRKMUTEX)((char *)this + 2840), 0);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeInitializeMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  return this;
}
