/*
 * XREFs of ?VSyncTelemetryBucket@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?VSyncTelemetryTimerDpc@ADAPTER_DISPLAY@@SAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U_tlgWrapperBinary@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByVal@$03@@555AEBU_tlgWrapperBinary@@6@Z
 *     _tlgKeywordOn
 *     memset
 */

void __fastcall ADAPTER_DISPLAY::VSyncTelemetryBucket(ADAPTER_DISPLAY *this)
{
  unsigned __int64 v2; // rsi
  bool v3; // r9
  _DWORD *v4; // rdx
  int v5; // r10d
  int v6; // r8d
  __int64 v7; // r10
  int v8; // ecx
  _DWORD *v9; // rdi
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int16 v15; // ax
  int v16; // eax
  void *v17; // rcx
  void *v18; // rcx
  int v19; // [rsp+70h] [rbp-29h] BYREF
  int v20; // [rsp+74h] [rbp-25h] BYREF
  int v21; // [rsp+78h] [rbp-21h] BYREF
  __int64 v22; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23; // [rsp+88h] [rbp-11h] BYREF
  __int16 v24; // [rsp+90h] [rbp-9h]
  __int64 v25; // [rsp+98h] [rbp-1h] BYREF
  __int16 v26; // [rsp+A0h] [rbp+7h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp+Fh] BYREF
  __int16 v28; // [rsp+100h] [rbp+67h] BYREF
  __int16 v29; // [rsp+108h] [rbp+6Fh] BYREF
  __int16 v30; // [rsp+110h] [rbp+77h] BYREF
  int v31; // [rsp+118h] [rbp+7Fh] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*((_QWORD *)this + 2) + 4496LL), &LockHandle);
  v3 = ++*((_DWORD *)this + 186) >= 0x384u || (unsigned int)(v2 - *((_DWORD *)this + 187)) > 0xE10;
  v4 = (_DWORD *)*((_QWORD *)this + 129);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 248);
    v6 = *((_DWORD *)this + 246);
    if ( v5 == v6 )
    {
      if ( !*((_DWORD *)this + 240) )
      {
        goto LABEL_15;
      }
      if ( !v6 )
      {
        *v4 &= 0xFC03FFFF;
        **((_DWORD **)this + 129) ^= (*((_DWORD *)this + 186) ^ **((_DWORD **)this + 129)) & 0x3FFFF;
        *((_DWORD *)this + 247) = 1;
        goto LABEL_15;
      }
      v7 = *((unsigned int *)this + 247);
      v8 = v4[(unsigned int)(v7 - 1)];
      if ( (v8 & 0x3FC0000) == 0 )
      {
        v4[(unsigned int)(v7 - 1)] = v8 ^ (v8 ^ (v8 + 1)) & 0x3FFFF;
        goto LABEL_15;
      }
      v4[v7] &= 0xFC03FFFF;
      *(_DWORD *)(*((_QWORD *)this + 129) + 4LL * *((unsigned int *)this + 247)) = *(_DWORD *)(*((_QWORD *)this + 129)
                                                                                             + 4LL
                                                                                             * *((unsigned int *)this
                                                                                               + 247)) & 0xFFFC0000 | 1;
    }
    else
    {
      v4[*((unsigned int *)this + 247)] ^= (v4[*((unsigned int *)this + 247)] ^ ((v6 - v5) << 18)) & 0x3FC0000;
      *(_DWORD *)(*((_QWORD *)this + 129) + 4LL * *((unsigned int *)this + 247)) ^= (*((_DWORD *)this + 249) ^ *(_DWORD *)(*((_QWORD *)this + 129) + 4LL * *((unsigned int *)this + 247))) & 0x3FFFF;
      *((_QWORD *)this + 124) = *((unsigned int *)this + 246);
    }
    ++*((_DWORD *)this + 247);
  }
LABEL_15:
  if ( v3 )
  {
    if ( *((_DWORD *)this + 246) || (v9 = (_DWORD *)((char *)this + 980), *((_DWORD *)this + 245)) )
    {
      v9 = (_DWORD *)((char *)this + 980);
      if ( (unsigned int)dword_1401685F0 > 4
        && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000002000LL)
        && v11 > 5
        && tlgKeywordOn((__int64)&dword_1401685F0, v10) )
      {
        v14 = *((_QWORD *)this + 129);
        if ( v14 )
        {
          v15 = 4 * *((_WORD *)this + 494);
        }
        else
        {
          v15 = 0;
        }
        v24 = v15;
        v25 = *((_QWORD *)this + 128);
        v23 = v14;
        v20 = v13;
        v29 = 1;
        v26 = v25 != 0 ? 0x180 : 0;
        v16 = 2 * *((_DWORD *)this + 250);
        v22 = 0x1000000LL;
        v31 = v16;
        v19 = *((_DWORD *)this + 245);
        v21 = v2 - *((_DWORD *)this + 187);
        v28 = *((_WORD *)this + 486);
        v30 = 2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary>(
          v14,
          byte_140145190,
          v12,
          v13,
          (__int64)&v22,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v31,
          &v25,
          &v23);
      }
    }
    v17 = (void *)*((_QWORD *)this + 128);
    if ( v17 )
    {
      memset(v17, 0, 0x180uLL);
    }
    v18 = (void *)*((_QWORD *)this + 129);
    if ( v18 )
    {
      memset(v18, 0, 4LL * *((unsigned int *)this + 247));
    }
    ++*((_DWORD *)this + 243);
    *v9 = 0;
    *((_QWORD *)this + 123) = 0LL;
    *((_DWORD *)this + 248) = 0;
    *((_DWORD *)this + 186) = 0;
    *((_DWORD *)this + 187) = v2;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
