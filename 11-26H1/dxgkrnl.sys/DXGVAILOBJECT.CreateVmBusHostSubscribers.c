/*
 * XREFs of ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 * Callers:
 *     NtDxgkVailConnect
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AllocateDefaultSecurityDescriptor@DXGVAILOBJECT@@SAJKPEAPEAX@Z
 *     ?AllocateResourceSecurityDescriptor@DXGVAILOBJECT@@QEAAJEKPEAPEAX@Z
 *     ?Initialize@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJPEAVDXGVMBUSCHANNEL@@@Z
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGVAILOBJECT::CreateVmBusHostSubscribers(DXGVAILOBJECT *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rsi
  void *v4; // r14
  int DefaultSecurityDescriptor; // eax
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  PVOID v9; // rbx
  __int64 CurrentProcess; // rax
  void *v11; // r14
  void *v12; // r15
  DXGVMBUSCHANNEL ***v13; // rcx
  void *v14; // r15
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  void *v19; // r12
  DXGVMBUSCHANNEL ***v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  char v23; // bl
  char v24; // al
  _BYTE v26[16]; // [rsp+20h] [rbp-10h] BYREF
  void *v27; // [rsp+70h] [rbp+40h] BYREF
  void *v28; // [rsp+78h] [rbp+48h] BYREF
  void *v29; // [rsp+80h] [rbp+50h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (DXGVAILOBJECT *)((char *)this + 40), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
  v2 = *((_QWORD *)this + 15);
  v3 = (_QWORD *)((char *)this + 128);
  if ( !v2 && !*v3 )
  {
    v27 = 0LL;
    v29 = 0LL;
    v4 = 0LL;
    v28 = 0LL;
    DefaultSecurityDescriptor = DXGVAILOBJECT::AllocateDefaultSecurityDescriptor(0x20000u, (_ACL **)&v27);
    v6 = DefaultSecurityDescriptor;
    if ( DefaultSecurityDescriptor < 0 )
    {
      WdLogSingleEntry1(3LL, DefaultSecurityDescriptor);
      WdLogGlobalForLineNumber = 1748;
LABEL_23:
      v14 = v27;
      goto LABEL_24;
    }
    v7 = DXGVAILOBJECT::AllocateResourceSecurityDescriptor(this, 0, 0x10000000u, &v29);
    v6 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(3LL, v7);
      WdLogGlobalForLineNumber = 1772;
LABEL_22:
      v4 = v29;
      goto LABEL_23;
    }
    v9 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v9 )
    {
      *((_QWORD *)this + 15) = 0LL;
      v6 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1789;
      goto LABEL_22;
    }
    CurrentProcess = *((_QWORD *)this + 13);
    v11 = v29;
    v12 = v27;
    *(_QWORD *)v9 = &DXG_HOST_REMOTEOBJECTCHANNEL::`vftable';
    *((_QWORD *)v9 + 1) = 0LL;
    *((_WORD *)v9 + 8) = 0;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    if ( !CurrentProcess )
    {
      CurrentProcess = PsGetCurrentProcess(&DXG_HOST_REMOTEOBJECTCHANNEL::`vftable', v8);
    }
    *((_QWORD *)v9 + 4) = v12;
    *((_QWORD *)v9 + 5) = v11;
    *((_QWORD *)v9 + 3) = CurrentProcess;
    v13 = (DXGVMBUSCHANNEL ***)*((_QWORD *)this + 14);
    v14 = 0LL;
    *((_QWORD *)this + 15) = v9;
    v4 = 0LL;
    v15 = DXGVMBUSCHANNEL::RegisterSubscriber(
            v13,
            0x6F746D72u,
            (struct IDXGCHANNELSUBSCRIBER *)v9,
            (struct IDXGCHANNEL **)v9 + 1);
    v6 = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(3LL, v15);
      WdLogGlobalForLineNumber = 1810;
LABEL_29:
      v22 = *((_QWORD *)this + 15);
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
        *((_QWORD *)this + 15) = 0LL;
      }
      if ( *v3 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 56LL))(*v3);
        *v3 = 0LL;
      }
      goto LABEL_36;
    }
    v16 = DXGVAILOBJECT::AllocateResourceSecurityDescriptor(this, 1, 3u, &v28);
    v6 = v16;
    if ( v16 >= 0 )
    {
      v17 = operator new(0x38uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v17 )
      {
        v18 = *((_QWORD *)this + 13);
        *v17 = &DXG_HOST_COMPOSITIONOBJECTCHANNEL::`vftable';
        v19 = 0LL;
        v17[6] = v28;
        v17[1] = 0LL;
        *((_WORD *)v17 + 8) = 0;
        v17[3] = 0LL;
        v17[4] = 0LL;
        v17[5] = v18;
        v20 = (DXGVMBUSCHANNEL ***)*((_QWORD *)this + 14);
        *v3 = v17;
        v21 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::Initialize((struct _EPROCESS **)v17, v20);
        v6 = v21;
        if ( v21 >= 0 )
        {
          goto LABEL_36;
        }
        WdLogSingleEntry1(3LL, v21);
        WdLogGlobalForLineNumber = 1871;
        goto LABEL_19;
      }
      *v3 = 0LL;
      v6 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1852;
    }
    else
    {
      WdLogSingleEntry1(3LL, v16);
      WdLogGlobalForLineNumber = 1836;
    }
    v19 = v28;
LABEL_19:
    if ( !v19 )
    {
      goto LABEL_28;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
LABEL_24:
    if ( v4 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
    }
    if ( v14 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
    }
LABEL_28:
    if ( v6 >= 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_29;
  }
  v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v24 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 64LL))(*v3);
  if ( v23 || (v6 = -1073740528, v24) )
  {
    v6 = 0;
  }
LABEL_36:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
  return (unsigned int)v6;
}
