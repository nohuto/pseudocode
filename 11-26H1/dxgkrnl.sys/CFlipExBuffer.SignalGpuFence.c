/*
 * XREFs of ?SignalGpuFence@CFlipExBuffer@@UEAAJ_K_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ImmediateSignalGpuFence@CFlipExBuffer@@QEAAJ_K@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipExBuffer::SignalGpuFence(CFlipExBuffer *this, __int64 a2, char a3)
{
  int v3; // ebx
  char v7; // cl
  __int64 v8; // rbx
  int v9; // edi
  int SessionTokenManager; // eax
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned int (__fastcall *v15)(__int64); // rdi
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // [rsp+88h] [rbp+10h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    return (unsigned int)v3;
  }
  if ( !(unsigned int)Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline()
    || !*((_BYTE *)this + 646)
    || *((_DWORD *)this + 164) )
  {
    if ( a3 )
    {
      return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
    }
    v19 = 0LL;
    SessionTokenManager = DxgkGetSessionTokenManager(&v19);
    v12 = v19;
    v3 = SessionTokenManager;
    if ( SessionTokenManager >= 0 )
    {
      if ( *((_DWORD *)this + 164)
        && ((v13 = *((_QWORD *)this + 87),
             v14 = v19,
             *((_BYTE *)this + 648) = 1,
             v15 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL),
             v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 136LL))(v14),
             v15(v13) == v16)
          ? (v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 87) + 48LL))(
                    *((_QWORD *)this + 87),
                    *((unsigned int *)this + 169),
                    *((_QWORD *)this + 45),
                    a2))
          : (v3 = -1073741823),
            --*((_DWORD *)this + 164),
            v3 >= 0) )
      {
        *((_BYTE *)this + 648) = 0;
      }
      else
      {
        v17 = *((_QWORD *)this + 47);
        v19 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 128LL))(v12, v17, &v19);
        if ( v3 >= 0 )
        {
          LOBYTE(v18) = *((_DWORD *)this + 169) == 0;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v19 + 16LL))(
                 v19,
                 *((_QWORD *)this + 45),
                 a2,
                 v18);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    if ( v3 < 0 )
    {
      return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
    }
    return (unsigned int)v3;
  }
  v19 = 0LL;
  if ( (int)DxgkGetSessionTokenManager(&v19) < 0 )
  {
    return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
  }
  v7 = !a3 && !*((_DWORD *)this + 169);
  v8 = v19;
  v9 = (*(__int64 (__fastcall **)(__int64, CFlipExBuffer *, char *, _QWORD, __int64, char))(*(_QWORD *)v19 + 216LL))(
         v19,
         this,
         (char *)this + 376,
         *((_QWORD *)this + 45),
         a2,
         v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  if ( v9 < 0 )
  {
    return (unsigned int)CFlipExBuffer::ImmediateSignalGpuFence(this, a2);
  }
  return (unsigned int)v9;
}
