/*
 * XREFs of ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 * Callers:
 *     ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 * Callees:
 *     ?Create@InputSink@InputTraceLogging@@SAXPEAXPEBUCOMPOSITION_INPUT_SINK_V2@@@Z
 *     ?ObjectInit@CompositionInputObject@@KAJPEAUCompositionObject@@PEAXPEAPEAVICompositionObject@@@Z
 *     ?ValidateInputSink@CompositionInputObject@@SAJAEBUCOMPOSITION_INPUT_SINK_V2@@@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     UserAllocDefaultCompositionSecurityDescriptor
 *     UserIsCurrentProcessDwm
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CompositionInputObject::KernelCreateCompositionInputSink(
        const struct COMPOSITION_INPUT_SINK_V2 *a1,
        void **a2)
{
  __int64 v2; // rsi
  _OWORD *v4; // r8
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int128 v15; // xmm1
  int inserted; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  BOOL IsCurrentProcessDwm; // eax
  ACCESS_MASK v21; // r14d
  int v22; // eax
  char *v23; // rdi
  __int64 v24; // r9
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int64 v36; // rax
  NTSTATUS LocallyUniqueId; // eax
  PVOID v38; // rcx
  int v39; // eax
  HANDLE v40; // rcx
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v44[6]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v45[304]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v46[304]; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = 2LL;
  Handle = (HANDLE)-1LL;
  v4 = v46;
  v5 = 2LL;
  do
  {
    v6 = *((_OWORD *)a1 + 1);
    *v4 = *(_OWORD *)a1;
    v7 = *((_OWORD *)a1 + 2);
    v4[1] = v6;
    v8 = *((_OWORD *)a1 + 3);
    v4[2] = v7;
    v9 = *((_OWORD *)a1 + 4);
    v4[3] = v8;
    v10 = *((_OWORD *)a1 + 5);
    v4[4] = v9;
    v11 = *((_OWORD *)a1 + 6);
    v4[5] = v10;
    v12 = *((_OWORD *)a1 + 7);
    a1 = (const struct COMPOSITION_INPUT_SINK_V2 *)((char *)a1 + 128);
    v4[6] = v11;
    v4 += 8;
    *(v4 - 1) = v12;
    --v5;
  }
  while ( v5 );
  v13 = *(_OWORD *)a1;
  v14 = *((_QWORD *)a1 + 4);
  v15 = *((_OWORD *)a1 + 1);
  Object = 0LL;
  *v4 = v13;
  v4[1] = v15;
  *((_QWORD *)v4 + 4) = v14;
  inserted = CompositionInputObject::ValidateInputSink((const struct COMPOSITION_INPUT_SINK_V2 *)v46);
  IsCurrentProcessDwm = UserIsCurrentProcessDwm(v18, v17, v19);
  v21 = IsCurrentProcessDwm ? 3 : -1073741824;
  if ( inserted < 0 )
  {
    goto LABEL_18;
  }
  v22 = UserAllocDefaultCompositionSecurityDescriptor(!IsCurrentProcessDwm ? 0xC0000000 : 0, (_ACL **)&Object);
  v23 = (char *)Object;
  inserted = v22;
  if ( v22 >= 0 )
  {
    v44[0] = 48LL;
    memset(&v44[1], 0, 24);
    v44[4] = Object;
    v44[5] = 0LL;
    KeEnterCriticalRegion();
    v25 = v45;
    v26 = v46;
    do
    {
      v27 = v26[1];
      *v25 = *v26;
      v28 = v26[2];
      v25[1] = v27;
      v29 = v26[3];
      v25[2] = v28;
      v30 = v26[4];
      v25[3] = v29;
      v31 = v26[5];
      v25[4] = v30;
      v32 = v26[6];
      v25[5] = v31;
      v33 = v26[7];
      v26 += 8;
      v25[6] = v32;
      v25 += 8;
      *(v25 - 1) = v33;
      --v2;
    }
    while ( v2 );
    v34 = *v26;
    LOBYTE(v24) = 1;
    v35 = v26[1];
    v36 = *((_QWORD *)v26 + 4);
    *v25 = v34;
    Object = 0LL;
    v25[1] = v35;
    *((_QWORD *)v25 + 4) = v36;
    inserted = ObCreateObject(0LL, ExCompositionObjectType, (__int64)v44, v24, 0LL, 192, 0, 0, &Object);
    if ( inserted >= 0 )
    {
      *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
      LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object + 2);
      v38 = Object;
      inserted = LocallyUniqueId;
      if ( LocallyUniqueId < 0
        || (v39 = CompositionInputObject::ObjectInit(
                    (struct CompositionObject *)Object,
                    (const struct COMPOSITION_INPUT_SINK_V2 *)v45,
                    (struct ICompositionObject **)Object + 1),
            v38 = Object,
            inserted = v39,
            v39 < 0) )
      {
        ObfDereferenceObject(v38);
      }
      else
      {
        inserted = ObInsertObject(Object, 0LL, v21, 0, 0LL, &Handle);
      }
    }
    KeLeaveCriticalRegion();
    if ( inserted >= 0 )
    {
      v40 = Handle;
      *a2 = Handle;
      InputTraceLogging::InputSink::Create(v40, (const struct COMPOSITION_INPUT_SINK_V2 *)v46);
    }
  }
  if ( v23 )
  {
    GreDeleteFastMutex(v23);
  }
  if ( inserted < 0 )
  {
LABEL_18:
    if ( Handle != (HANDLE)-1LL )
    {
      NtClose(Handle);
    }
  }
  return (unsigned int)inserted;
}
