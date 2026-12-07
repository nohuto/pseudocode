/*
 * XREFs of AlpcpImpersonateMessage
 * Callers:
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockBlobExclusive
 *     AlpcpReferenceBlob
 *     AlpcpReferenceConnectedPort
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsImpersonateClient
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 */

__int64 __fastcall AlpcpImpersonateMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        SECURITY_IMPERSONATION_LEVEL a5)
{
  int v5; // r13d
  int v6; // eax
  __int64 v8; // rdx
  ULONG_PTR v9; // rsi
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // r14d
  int v11; // r15d
  void *v12; // rdi
  int v13; // r12d
  SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // rax
  _SECURITY_CLIENT_CONTEXT *p_ClientContext; // rbp
  _DWORD *v17; // rax
  unsigned int v18; // ebx
  struct _KTHREAD *v19; // rcx
  struct _SECURITY_QUALITY_OF_SERVICE *v20; // rdx
  int ClientSecurity; // eax
  __int128 v22; // xmm1
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v24; // r9
  _DWORD *ClientToken; // rcx
  int v26; // [rsp+30h] [rbp-E8h]
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+90h] [rbp-88h]
  PACCESS_TOKEN Token[8]; // [rsp+A0h] [rbp-78h]

  v26 = (int)a4;
  v5 = a3;
  v6 = *(_DWORD *)(a2 + 40) & 7;
  memset(&ClientContext, 0, 68);
  if ( (_BYTE)v6 != 3 )
  {
    return 3221225506LL;
  }
  if ( (*(_WORD *)(a2 + 244) & 0x4000) != 0 )
  {
    return 3221225506LL;
  }
  v8 = *(_QWORD *)(a2 + 16);
  if ( v8 != a1 && ((*(_BYTE *)(a1 + 416) & 6) != 6 || v8 != **(_QWORD **)(a1 + 16)) )
  {
    return 3221225506LL;
  }
  v9 = *(_QWORD *)(a2 + 136);
  ImpersonationLevel = a5;
  v11 = 0;
  if ( v9 )
  {
    AlpcpLockBlobExclusive(v9, v8, a3, a4);
    if ( (*(_DWORD *)(v9 + 104) & 1) == 0 && AlpcpReferenceBlob(v9) )
    {
      v12 = 0LL;
      v13 = 1;
      *(_DWORD *)(v9 + 104) |= 2u;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v9 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v9 - 16));
      }
      KeAbPostRelease(v9 - 16);
      p_ImpersonationLevel = (SECURITY_IMPERSONATION_LEVEL *)(v9 + 36);
      p_ClientContext = (_SECURITY_CLIENT_CONTEXT *)(v9 + 32);
LABEL_32:
      v22 = *(_OWORD *)&p_ClientContext->ClientToken;
      v28 = *(_OWORD *)&p_ClientContext->SecurityQos.Length;
      *(_OWORD *)Token = v22;
      if ( v26 )
      {
        if ( a5 > *p_ImpersonationLevel )
        {
          v18 = -1073741790;
          goto LABEL_39;
        }
      }
      else
      {
        ImpersonationLevel = DWORD1(v28);
      }
      CurrentThread = KeGetCurrentThread();
      v24 = *((_QWORD *)&v28 + 1) >> 8;
      if ( LOBYTE(Token[1]) )
      {
        v24 = (unsigned __int64)Token[1] >> 8;
      }
      v18 = PsImpersonateClient(CurrentThread, Token[0], 1u, v24, ImpersonationLevel);
LABEL_39:
      if ( v13 )
      {
        AlpcpDereferenceBlobEx(v9, 1);
      }
      if ( !v12 )
      {
        goto LABEL_43;
      }
      goto LABEL_42;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v9 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v9 - 16));
    }
    KeAbPostRelease(v9 - 16);
    return 3221225506LL;
  }
  v17 = AlpcpReferenceConnectedPort(a1);
  v12 = v17;
  if ( !v17 )
  {
    return 3221225506LL;
  }
  p_ClientContext = 0LL;
  if ( (v17[64] & 0x10000) != 0 )
  {
    v13 = 0;
    if ( (v17[104] & 0x400) == 0 )
    {
      p_ClientContext = (_SECURITY_CLIENT_CONTEXT *)(v17 + 16);
      p_ImpersonationLevel = (SECURITY_IMPERSONATION_LEVEL *)(v17 + 17);
      goto LABEL_32;
    }
    v19 = *(struct _KTHREAD **)(a2 + 32);
    if ( v19 )
    {
      if ( v26 && v17[66] < a5 )
      {
        v18 = -1073741790;
      }
      else
      {
        v20 = (struct _SECURITY_QUALITY_OF_SERVICE *)(v17 + 65);
        if ( v5 )
        {
          ClientSecurity = SeCreateClientSecurityEx((__int64)v19, (__int64)v20, 0, (__int64)&ClientContext);
        }
        else
        {
          ClientSecurity = SeCreateClientSecurity(v19, v20, 0, &ClientContext);
        }
        v18 = ClientSecurity;
        if ( ClientSecurity >= 0 )
        {
          p_ClientContext = &ClientContext;
          v11 = 1;
          p_ImpersonationLevel = &ClientContext.SecurityQos.ImpersonationLevel;
          goto LABEL_32;
        }
      }
    }
    else
    {
      v18 = -1073741790;
    }
  }
  else
  {
    v18 = -1073741790;
  }
LABEL_42:
  ObfDereferenceObject(v12);
LABEL_43:
  if ( v11 )
  {
    ClientToken = p_ClientContext->ClientToken;
    if ( ClientToken[48] == 1 || ClientToken )
    {
      ObfDereferenceObjectWithTag(ClientToken, 'cCeS');
    }
  }
  return v18;
}
