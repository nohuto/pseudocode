/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005F8A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180067F90 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::QueryService(
        HDPA *this,
        HMONITOR a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *punk)
{
  void **v9; // rsi
  IUnknown *v10; // rcx
  HRESULT Service; // ebx
  IUnknown *v12; // rcx
  void ***v14; // rax
  void **v15; // rbx
  __int64 pData; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+28h] [rbp-30h]
  HMONITOR v18; // [rsp+30h] [rbp-28h]

  v9 = (void **)&punk->__vftable;
  punk->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v10 = 0LL;
  punk = 0LL;
  if ( *((_BYTE *)this + 280) )
  {
    Service = 0;
    if ( a2 )
    {
      pData = 0LL;
      v17 = 0;
      v18 = a2;
      DPA_EnumCallback(this[17], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
      if ( pData )
        Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(pData + 16))(
                    *(_QWORD *)(pData + 16),
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &punk);
      else
        Service = -2147023728;
    }
    else
    {
      v14 = (void ***)this[38];
      if ( v14 )
      {
        v15 = *v14;
        if ( *v14 )
        {
          (*((void (__fastcall **)(void **))*v15 + 1))(*v14);
          v10 = punk;
        }
        punk = (IUnknown *)v15;
        if ( v10 )
          ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
        ReleaseSRWLockExclusive(&SRWLock);
LABEL_6:
        Service = IUnknown_QueryService(punk, a3, a4, v9);
        goto LABEL_7;
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
    if ( Service < 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  Service = -2147019873;
  ReleaseSRWLockExclusive(&SRWLock);
LABEL_7:
  v12 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v12->Release)(v12);
  }
  return (unsigned int)Service;
}
