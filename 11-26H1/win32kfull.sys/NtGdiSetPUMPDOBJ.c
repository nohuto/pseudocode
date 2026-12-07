/*
 * XREFs of NtGdiSetPUMPDOBJ
 * Callers:
 *     <none>
 * Callees:
 *     ?bSandboxedCurrentProcess@@YAEXZ
 *     ?bTryAcquireExclussiveAccess@UMPDOBJ@@QEAA_NXZ
 *     ?Dereference@UMPDOBJ@@QEAAXXZ
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GetThreadCurrentUMPDObj@UMPDOBJ@@SAPEAV1@PEAU_GRETHREAD@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?PushThreadUMPDObj@UMPDOBJ@@QEAAXPEAU_GRETHREAD@@@Z
 *     ?ReferenceServerProcess@UMPDOBJ@@QEAAXPEAU_W32PROCESS@@@Z
 *     _NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference::_UMPDObjDereference
 *     _NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference::UMPDObjDereference
 */

__int64 __fastcall NtGdiSetPUMPDOBJ(UMPDOBJ *this, int a2, __int64 a3, __int64 a4)
{
  Gre::Base *v8; // rcx
  struct _GRETHREAD *CurrentThread; // rsi
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  struct UMPDOBJ *ThreadCurrentUMPDObj; // rax
  struct UMPDOBJ *v16; // rdi
  struct _GRETHREAD *v17; // rbx
  struct UMPDOBJ **v18; // rdx
  struct UMPDOBJ **v19; // rcx
  void *v20; // rcx
  _DWORD *v21; // rdi
  __int64 v22; // rcx
  __int64 CurrentProcessWin32Process; // rax
  struct _W32PROCESS *v24; // rdx
  int v25; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v27[32]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v28; // [rsp+68h] [rbp-10h]

  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    if ( a2 )
    {
      v10 = Gre::Base::Globals(v8);
      if ( this )
      {
        LOBYTE(v11) = 17;
        this = (UMPDOBJ *)HmgShareLock((__int64)v10, (__int64)this, v11, 1LL);
      }
      if ( this )
      {
        NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference::UMPDObjDereference((__int64)v27, (__int64)this);
        v26[0] = 0LL;
        v13 = *((unsigned __int8 *)this + 440);
        v25 = v13;
        if ( a4 )
        {
          GreProbeAndWriteToUntrustedVa(a4, 4LL, (__int64)&v25, 4LL, 1LL);
          v13 = v25;
        }
        if ( v13 )
        {
          if ( !bSandboxedCurrentProcess(v12)
            && *((_DWORD *)this + 106) != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)
            && *((struct _GRETHREAD **)CurrentThread + 9) == (struct _GRETHREAD *)((char *)CurrentThread + 72) )
          {
            v21 = (_DWORD *)Win32AllocPoolZInit(16LL, 1684631623LL);
            v26[1] = v21;
            if ( v21 )
            {
              GreProbeAndWriteToUntrustedVa(a3, 8LL, (__int64)v26, 8LL, 1LL);
              if ( UMPDOBJ::bTryAcquireExclussiveAccess(this) )
              {
                *(_QWORD *)v21 = *((_QWORD *)this + 52);
                v21[2] = *((_DWORD *)this + 106);
                *((_QWORD *)CurrentThread + 8) = v21;
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v22);
                v24 = (struct _W32PROCESS *)CurrentProcessWin32Process;
                if ( CurrentProcessWin32Process )
                {
                  v24 = (struct _W32PROCESS *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
                }
                UMPDOBJ::ReferenceServerProcess(this, v24);
                UMPDOBJ::PushThreadUMPDObj(this, CurrentThread);
                v28 = 0LL;
                goto LABEL_11;
              }
              Win32FreePool(v21);
            }
          }
        }
        else if ( UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread) == this )
        {
          GreProbeAndWriteToUntrustedVa(a3, 8LL, (__int64)v26, 8LL, 1LL);
LABEL_11:
          NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference::_UMPDObjDereference((__int64)v27);
          return 1LL;
        }
        NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference::_UMPDObjDereference((__int64)v27);
      }
    }
    else if ( a3 )
    {
      v26[0] = 0LL;
      GreProbeAndReadFromUntrustedVa((__int64)v26, 8LL, a3, 8LL, 1LL);
      ThreadCurrentUMPDObj = UMPDOBJ::GetThreadCurrentUMPDObj(CurrentThread);
      v16 = ThreadCurrentUMPDObj;
      if ( ThreadCurrentUMPDObj )
      {
        if ( v26[0] == *(_QWORD *)ThreadCurrentUMPDObj )
        {
          if ( !*((_BYTE *)ThreadCurrentUMPDObj + 440) )
          {
            return 1LL;
          }
          v17 = (struct _GRETHREAD *)*((_QWORD *)ThreadCurrentUMPDObj + 3);
          if ( v17 == GreGetCurrentThread() )
          {
            *((_BYTE *)v16 + 32) |= 2u;
            v18 = (struct UMPDOBJ **)*((_QWORD *)v16 + 5);
            v19 = (struct UMPDOBJ **)*((_QWORD *)v16 + 6);
            if ( v18[1] != (struct UMPDOBJ *)((char *)v16 + 40) || *v19 != (struct UMPDOBJ *)((char *)v16 + 40) )
            {
              __fastfail(3u);
            }
            *v19 = (struct UMPDOBJ *)v18;
            v18[1] = (struct UMPDOBJ *)v19;
            UMPDOBJ::FreeNonCachedUserMem(v16);
            UMPDOBJ::Dereference(v16);
            v20 = (void *)*((_QWORD *)CurrentThread + 8);
            if ( v20 )
            {
              Win32FreePool(v20);
              *((_QWORD *)CurrentThread + 8) = 0LL;
            }
            return 1LL;
          }
        }
      }
    }
  }
  return 0LL;
}
