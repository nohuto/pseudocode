/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x180146B00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18030584C (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  char v2; // al
  int v3; // ecx
  char v4; // si
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 104LL))(this);
  v3 = *((_DWORD *)this + 11);
  v4 = v2;
  if ( v3 == 1 )
    return 1;
  v5 = -2147467259;
  if ( v3 )
    return v5;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 1) != 3 )
  {
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v7 = 0LL;
      if ( v2 )
        (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v7);
      v5 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 64LL))(this);
      if ( v4 )
        (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v7);
      if ( (v5 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
        {
          v7 = 0LL;
          if ( v4 )
            (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v7);
          v5 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 96LL))(this);
          if ( v4 )
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v7);
        }
        else
        {
          if ( *((_DWORD *)this + 11) != 2 )
          {
LABEL_18:
            *((_DWORD *)this + 11) = 4;
            return v5;
          }
          CRunnableTask::SetAbort(this, 0);
          v5 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)this + 11) == 2 && v5 == -2147483638 )
      return v5;
    goto LABEL_18;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
