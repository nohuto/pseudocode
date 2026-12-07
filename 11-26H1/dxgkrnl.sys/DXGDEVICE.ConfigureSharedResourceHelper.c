/*
 * XREFs of ?ConfigureSharedResourceHelper@DXGDEVICE@@QEAAJEPEAXPEAVDXGSHAREDRESOURCE@@EH@Z
 * Callers:
 *     ?ConfigureSharedResource@DXGDEVICE@@QEAAJEPEAXIE@Z
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGPROCESSSHAREDACCESS@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::ConfigureSharedResourceHelper(
        DXGDEVICE *this,
        char a2,
        void *a3,
        struct DXGSHAREDRESOURCE *a4,
        unsigned __int8 a5,
        int a6)
{
  __int64 v10; // rbp
  PVOID v11; // rbx
  NTSTATUS v12; // esi
  __int64 *v13; // rdi
  DXGPROCESSSHAREDACCESS *v14; // rcx
  __int64 *i; // rax
  char v16; // r8
  _BYTE *v17; // rax
  __int64 v18; // rdx
  DXGPROCESSSHAREDACCESS **v20; // rdx
  DXGPROCESSSHAREDACCESS **v21; // r8
  _BYTE v22[72]; // [rsp+50h] [rbp-48h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5763;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 5763LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a4 )
  {
    v10 = *((_QWORD *)a4 + 19);
    if ( v10 )
    {
      if ( !a6 || *(DXGDEVICE **)(v10 + 80) == this )
      {
        if ( a2 )
        {
          v11 = 0LL;
          v12 = 0;
        }
        else
        {
          Object = 0LL;
          v12 = ObReferenceObjectByHandle(a3, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
          if ( v12 < 0 )
          {
            WdLogSingleEntry1(3LL, (__int64)a3);
            WdLogGlobalForLineNumber = 5815;
            return (unsigned int)v12;
          }
          v11 = Object;
        }
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(v10 + 8), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
        v13 = (__int64 *)(v10 + 56);
        v14 = 0LL;
        for ( i = *(__int64 **)(v10 + 56); i != v13; i = (__int64 *)*i )
        {
          v16 = *((_BYTE *)i + 16);
          if ( a2 )
          {
            if ( v16 )
            {
              goto LABEL_15;
            }
          }
          else if ( !v16 && (PVOID)i[3] == v11 )
          {
LABEL_15:
            v14 = (DXGPROCESSSHAREDACCESS *)(i - 1);
            break;
          }
        }
        if ( a5 )
        {
          if ( !v14 )
          {
            v17 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
            if ( v17 )
            {
              v17[24] = a2;
              *((_QWORD *)v17 + 4) = v11;
              v18 = *v13;
              if ( *(__int64 **)(*v13 + 8) == v13 )
              {
                *((_QWORD *)v17 + 2) = v13;
                *((_QWORD *)v17 + 1) = v18;
                *(_QWORD *)(v18 + 8) = v17 + 8;
                *v13 = (__int64)(v17 + 8);
LABEL_21:
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
                return (unsigned int)v12;
              }
LABEL_28:
              __fastfail(3u);
            }
            v12 = STATUS_NO_MEMORY;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 5865;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Out of memory allocating DXGPROCESSSHAREDACCESS class, returning 0x%I64x",
              -1073741801LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else if ( v14 )
        {
          v20 = (DXGPROCESSSHAREDACCESS **)*((_QWORD *)v14 + 1);
          if ( v20[1] != (DXGPROCESSSHAREDACCESS *)((char *)v14 + 8) )
          {
            goto LABEL_28;
          }
          v21 = (DXGPROCESSSHAREDACCESS **)*((_QWORD *)v14 + 2);
          if ( *v21 != (DXGPROCESSSHAREDACCESS *)((char *)v14 + 8) )
          {
            goto LABEL_28;
          }
          *v21 = (DXGPROCESSSHAREDACCESS *)v20;
          v20[1] = (DXGPROCESSSHAREDACCESS *)v21;
          DXGPROCESSSHAREDACCESS::`scalar deleting destructor'(v14);
        }
        if ( v11 )
        {
          ObfDereferenceObject(v11);
        }
        goto LABEL_21;
      }
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)a4, -1073741811LL);
      WdLogGlobalForLineNumber = 5793;
    }
    else
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)a4, -1073741811LL);
      WdLogGlobalForLineNumber = 5781;
    }
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)this, 0LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5770;
  }
  return 3221225485LL;
}
