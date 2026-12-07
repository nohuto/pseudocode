/*
 * XREFs of ?ndisFDoDirectOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ndisFInvokeDirectOidRequest
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqLd
 */

void __fastcall ndisFDoDirectOidRequestInternal(_QWORD *Parameter)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  KIRQL v4; // r12
  unsigned int v5; // eax
  int v6; // eax
  KIRQL v7; // dl
  KSPIN_LOCK *v8; // rcx
  __int64 v9; // r8
  int v10; // r15d
  KIRQL v11; // al
  int v12; // [rsp+38h] [rbp-40h]
  char v13[4]; // [rsp+40h] [rbp-38h]

  v1 = Parameter[1];
  v3 = Parameter[3];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x19u,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      v1,
      v3);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 144));
  v5 = *(_DWORD *)(v1 + 704);
  *(_QWORD *)(v1 + 152) = KeGetCurrentThread();
  if ( v5 >= 0x4E20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v5;
      v12 = 20000;
      WPP_RECORDER_SF_qqLd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x1Au,
        (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
        v1,
        v3,
        v12,
        *(_DWORD *)v13);
    }
    v10 = -1073741670;
    v7 = v4;
  }
  else
  {
    v6 = *(_DWORD *)(v1 + 56);
    *(_QWORD *)(v1 + 152) = 0LL;
    v7 = v4;
    v8 = (KSPIN_LOCK *)(v1 + 144);
    if ( (v6 & 0x10000) != 0 )
    {
      v10 = -1073676286;
      goto LABEL_9;
    }
    ++*(_DWORD *)(v1 + 704);
    KeReleaseSpinLock(v8, v4);
    *(_DWORD *)(v3 + 88) |= 0x20000u;
    v10 = ndisFInvokeDirectOidRequest((struct _NDIS_OBJECT_HEADER *)v1, (struct _NDIS_OID_REQUEST *)v3, v9);
    if ( v10 == 259 )
    {
      goto LABEL_10;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 144));
    --*(_DWORD *)(v1 + 704);
    v7 = v11;
  }
  *(_QWORD *)(v1 + 152) = 0LL;
  v8 = (KSPIN_LOCK *)(v1 + 144);
LABEL_9:
  KeReleaseSpinLock(v8, v7);
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Bu,
      (LPGUID)&WPP_9d376253b0833eb8aa23ff873eb010f6_Traceguids,
      v1,
      v3);
  }
  *(_DWORD *)Parameter = v10;
}
