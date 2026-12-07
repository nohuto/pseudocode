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
  int v16; // edx
  __int64 v17; // r8
  int v18; // ecx
  _KPROCESS *v19; // r15
  __int64 result; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  unsigned int DesktopHeapSize; // ebx
  struct tagTHREADINFO *v25; // rax
  PVOID DesktopHeap; // rax
  int v27; // edx
  __int64 v28; // r8
  int v29; // ecx
  PVOID v30; // rsi
  struct tagTHREADINFO *v31; // rax
  _QWORD *v32; // rax
  int v33; // edx
  __int64 v34; // r8
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  ACCESS_MASK *p_RemainingDesiredAccess; // rbx
  ACCESS_MASK RemainingDesiredAccess; // eax
  int v44; // edx
  __int64 v45; // r8
  ACCESS_MASK v46; // ecx
  PVOID v47; // rbx
  struct tagTHREADINFO *v48; // rax
  HANDLE v49; // rbx
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  int v53; // edx
  _DWORD *v54; // rcx
  __int64 v55; // r8
  PVOID v56; // rbx
  __int64 UserSessionState; // rax
  __int64 v58; // rax
  unsigned int v59; // [rsp+40h] [rbp-20h]
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  __int64 v61; // [rsp+50h] [rbp-10h] BYREF

  v6 = 0;
  Object = 0LL;
  v59 = 0;
  v10 = 0;
  if ( !(unsigned __int8)ObCheckCreateObjectAccess((__int64)a1, 8LL, (__int64)a2) )
  {
    return v59;
  }
  CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14);
  v18 = *((_DWORD *)a1 + 8);
  v19 = (_KPROCESS *)CurrentProcess;
  if ( (v18 & 2) != 0 )
  {
    v49 = *(HANDLE *)(W32GetUserSessionState(v18, v16, v17) + 64672);
    if ( PsGetProcessId(v19) != v49 )
    {
      v61 = 0LL;
      GetProcessLuid(0LL, (__int64)&v61);
      if ( v61 == *((_QWORD *)a1 + 18) )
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
      if ( *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 64112) )
      {
        if ( *((_QWORD *)a1 + 2) == *(_QWORD *)(W32GetUserSessionState(v51, v50, v52) + 64112) )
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
    v25 = PtiCurrent();
    *((_QWORD *)v25 + 170) |= 0x40uLL;
    DesktopHeap = CreateDesktopHeap((__int64 *)Object + 17, DesktopHeapSize);
    v29 = (int)Object;
    *((_QWORD *)Object + 16) = DesktopHeap;
    if ( *((_QWORD *)Object + 16) )
    {
      *((_DWORD *)Object + 36) = DesktopHeapSize;
      v30 = DesktopAlloc((__int64)Object, 0x48u, 2LL);
      if ( v30 )
      {
        v31 = PtiCurrent();
        *((_QWORD *)v31 + 170) &= ~0x40uLL;
        v32 = (_QWORD *)Win32AllocPoolZInit(240LL, 1684763477LL);
        if ( v32 )
        {
          *v32 = v30;
          *((_QWORD *)Object + 1) = v32;
          v35 = (char *)Object + 176;
          *((_QWORD *)Object + 23) = (char *)Object + 176;
          *v35 = v35;
          v36 = (char *)Object + 5464;
          *((_QWORD *)Object + 684) = (char *)Object + 5464;
          *v36 = v36;
          v37 = CalcDesktopId((unsigned __int64)Object, v33, v34);
          ***((_QWORD ***)Object + 1) = v37;
          v38 = *((_QWORD *)Object + 17);
          *((_QWORD *)Object + 2) = v38;
          *((_QWORD *)Object + 3) = v38 + DesktopHeapSize;
          LockObjectAssignment((__int64)Object + 40, (__int64)a1);
          if ( !*((_QWORD *)a1 + 2) )
          {
            if ( (*((_DWORD *)a1 + 8) & 4) == 0 )
            {
              v56 = Object;
              UserSessionState = W32GetUserSessionState(v40, v39, v41);
              LockObjectAssignment(UserSessionState + 64104, (__int64)v56);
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
          v46 = DesktopMapping->GenericAll | 0x1000000;
          *p_RemainingDesiredAccess &= v46;
          v47 = Object;
          *a6 = Object;
          if ( v10 )
          {
            v58 = W32GetUserSessionState(v46, v44, v45);
            LockObjectAssignment(v58 + 63968, (__int64)v47);
          }
          return 0LL;
        }
        RtlFreeHeap(*((PVOID *)Object + 17), 0, v30);
      }
    }
    else
    {
      v54 = *(_DWORD **)(W32GetUserSessionState(v29, v27, v28) + 21040);
      if ( (*v54 & 0x100) != 0 )
      {
        _InterlockedAnd(
          *(volatile signed __int32 **)(W32GetUserSessionState((_DWORD)v54, v53, v55) + 21040),
          0xFFFFFEFF);
        UserLogError(2147483892LL);
      }
    }
    v48 = PtiCurrent();
    *((_QWORD *)v48 + 170) &= ~0x40uLL;
    v59 = -1073741801;
    ObfDereferenceObject(Object);
    return v59;
  }
  return result;
}
