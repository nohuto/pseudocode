/*
 * XREFs of ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callers:
 *     EditionParseDesktop
 * Callees:
 *     ?CalcDesktopId@@YA_KPEAUtagDESKTOP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CreateDesktopHeap
 *     DesktopAlloc
 */

__int64 __fastcall xxxCreateDesktopEx2(
        struct tagWINDOWSTATION *a1,
        struct _ACCESS_STATE *a2,
        __int64 a3,
        struct _UNICODE_STRING *a4,
        unsigned int a5,
        void **a6)
{
  unsigned int v6; // esi
  char v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentProcess; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _KPROCESS *v18; // r15
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int DesktopHeapSize; // ebx
  struct tagTHREADINFO *v23; // rax
  PVOID DesktopHeap; // rax
  __int64 v25; // rdx
  PVOID v26; // rcx
  PVOID v27; // rsi
  struct tagTHREADINFO *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  ACCESS_MASK *p_RemainingDesiredAccess; // rbx
  ACCESS_MASK RemainingDesiredAccess; // eax
  __int64 v39; // rdx
  __int64 GenericAll; // rcx
  PVOID v41; // rbx
  struct tagTHREADINFO *v42; // rax
  HANDLE v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  _DWORD *v47; // rcx
  PVOID v48; // rbx
  __int64 UserSessionState; // rax
  __int64 v50; // rax
  unsigned int v51; // [rsp+40h] [rbp-20h]
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  __int64 v53; // [rsp+50h] [rbp-10h] BYREF

  v6 = 0;
  Object = 0LL;
  v51 = 0;
  v10 = 0;
  if ( !(unsigned __int8)ObCheckCreateObjectAccess((__int64)a1, 8LL, (__int64)a2) )
  {
    return v51;
  }
  CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14);
  v17 = *((unsigned int *)a1 + 8);
  v18 = (_KPROCESS *)CurrentProcess;
  if ( (v17 & 2) != 0 )
  {
    v43 = *(HANDLE *)(W32GetUserSessionState(v17, v16) + 64672);
    if ( PsGetProcessId(v18) != v43 )
    {
      v53 = 0LL;
      GetProcessLuid(0LL, (__int64)&v53);
      if ( v53 == *((_QWORD *)a1 + 18) )
      {
        return 3221226091LL;
      }
    }
  }
  result = CreateDesktopObObject((__int64)a4, (__int64)a1, (__int64)a2, (__int64)&Object);
  if ( (int)result >= 0 )
  {
    if ( (*((_DWORD *)a1 + 8) & 4) != 0 )
    {
      v6 = 3;
    }
    else if ( *((_QWORD *)a1 + 2) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v21, v20) + 64112) )
      {
        if ( *((_QWORD *)a1 + 2) == *(_QWORD *)(W32GetUserSessionState(v45, v44) + 64112) )
        {
          v10 = 1;
        }
      }
      else
      {
        v6 = 2;
      }
    }
    else
    {
      v6 = 1;
    }
    if ( a5 )
    {
      DesktopHeapSize = a5 << 10;
    }
    else
    {
      DesktopHeapSize = GetDesktopHeapSize(v6);
    }
    if ( DesktopHeapSize < 0x2000 )
    {
      DesktopHeapSize = 0x2000;
    }
    v23 = PtiCurrent();
    *((_QWORD *)v23 + 170) |= 0x40uLL;
    DesktopHeap = CreateDesktopHeap((__int64 *)Object + 17, DesktopHeapSize);
    v26 = Object;
    *((_QWORD *)Object + 16) = DesktopHeap;
    if ( *((_QWORD *)Object + 16) )
    {
      *((_DWORD *)Object + 36) = DesktopHeapSize;
      v27 = DesktopAlloc((__int64)Object, 0x48u, 2LL);
      if ( v27 )
      {
        v28 = PtiCurrent();
        *((_QWORD *)v28 + 170) &= ~0x40uLL;
        v29 = (_QWORD *)Win32AllocPoolZInit(240LL, 1684763477LL);
        if ( v29 )
        {
          *v29 = v27;
          *((_QWORD *)Object + 1) = v29;
          v31 = (char *)Object + 176;
          *((_QWORD *)Object + 23) = (char *)Object + 176;
          *v31 = v31;
          v32 = (char *)Object + 5464;
          *((_QWORD *)Object + 684) = (char *)Object + 5464;
          *v32 = v32;
          v33 = CalcDesktopId((unsigned __int64)Object, v30);
          ***((_QWORD ***)Object + 1) = v33;
          v34 = *((_QWORD *)Object + 17);
          *((_QWORD *)Object + 2) = v34;
          *((_QWORD *)Object + 3) = v34 + DesktopHeapSize;
          LockObjectAssignment((__int64)Object + 40, (__int64)a1);
          if ( !*((_QWORD *)a1 + 2) )
          {
            if ( (*((_DWORD *)a1 + 8) & 4) == 0 )
            {
              v48 = Object;
              UserSessionState = W32GetUserSessionState(v36, v35);
              LockObjectAssignment(UserSessionState + 64104, (__int64)v48);
            }
            LockObjectAssignment(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 24LL, (__int64)Object);
          }
          LockObjectAssignment((__int64)Object + 32, *((_QWORD *)a1 + 2));
          LockObjectAssignment((__int64)a1 + 16, (__int64)Object);
          p_RemainingDesiredAccess = &a2->RemainingDesiredAccess;
          RemainingDesiredAccess = a2->RemainingDesiredAccess;
          if ( (RemainingDesiredAccess & 0x2000000) != 0 )
          {
            *p_RemainingDesiredAccess = RemainingDesiredAccess & 0xEDFFFFFF | 0x10000000;
          }
          RtlMapGenericMask(&a2->RemainingDesiredAccess, DesktopMapping);
          GenericAll = DesktopMapping->GenericAll;
          LODWORD(GenericAll) = GenericAll | 0x1000000;
          *p_RemainingDesiredAccess &= GenericAll;
          v41 = Object;
          *a6 = Object;
          if ( v10 )
          {
            v50 = W32GetUserSessionState(GenericAll, v39);
            LockObjectAssignment(v50 + 63968, (__int64)v41);
          }
          return 0LL;
        }
        RtlFreeHeap(*((PVOID *)Object + 17), 0, v27);
      }
    }
    else
    {
      v47 = *(_DWORD **)(W32GetUserSessionState(v26, v25) + 21040);
      if ( (*v47 & 0x100) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v47, v46) + 21040), 0xFFFFFEFF);
        UserLogError(2147483892LL);
      }
    }
    v42 = PtiCurrent();
    *((_QWORD *)v42 + 170) &= ~0x40uLL;
    v51 = -1073741801;
    ObfDereferenceObject(Object);
    return v51;
  }
  return result;
}
