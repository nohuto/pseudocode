/*
 * XREFs of FlpCloneNbl @ 0x1401B1188
 * Callers:
 *     FlFlsProviderCloneNbl @ 0x1401B0420 (FlFlsProviderCloneNbl.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpCloneMdl @ 0x1401B0FD8 (FlpCloneMdl.c)
 *     FlpCopyNetBufferListInfo @ 0x1401B1438 (FlpCopyNetBufferListInfo.c)
 *     FlpFreeCloneNbls @ 0x1401B17B4 (FlpFreeCloneNbls.c)
 */

__int64 __fastcall FlpCloneNbl(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        char a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8,
        PNET_BUFFER_LIST *a9)
{
  int v14; // eax
  SLIST_HEADER *FirstNetBuffer; // rcx
  int v16; // r14d
  SLIST_HEADER *Alignment; // rbx
  PNET_BUFFER_LIST CloneNetBufferList; // rdi
  __int64 v19; // r8
  int v20; // ebx
  bool v21; // sf
  const wchar_t *v22; // r9
  PNET_BUFFER_LIST v23; // rax
  struct _NET_BUFFER_LIST *v24; // rdx
  struct _NET_BUFFER_LIST *v26; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *p_Alignment; // [rsp+28h] [rbp-18h]
  __int64 v28; // [rsp+30h] [rbp-10h]
  int v30; // [rsp+98h] [rbp+58h]
  SLIST_HEADER *v31; // [rsp+B0h] [rbp+70h]
  SLIST_HEADER **v32; // [rsp+B8h] [rbp+78h]

  v26 = 0LL;
  *a9 = 0LL;
  p_Alignment = &v26;
  v14 = 0;
  *a8 = 0;
  *a7 = 0;
  v28 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    FirstNetBuffer = (SLIST_HEADER *)a3->FirstNetBuffer;
    v31 = FirstNetBuffer;
    v30 = a4 & 1;
    v16 = a4 & 4;
    while ( 1 )
    {
      v32 = (SLIST_HEADER **)FirstNetBuffer;
      if ( !FirstNetBuffer )
      {
        CloneNetBufferList = v26;
        *a8 = v14;
        goto LABEL_28;
      }
      Alignment = (SLIST_HEADER *)FirstNetBuffer->Alignment;
      FirstNetBuffer->Alignment = 0LL;
      a3->Link.Region = (ULONGLONG)FirstNetBuffer;
      CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
      *v32 = Alignment;
      a3->Link.Region = (ULONGLONG)v31;
      if ( !CloneNetBufferList )
        break;
      if ( !v30 )
        CloneNetBufferList->ParentNetBufferList = a3;
      NetioInitializeNetBufferListContextPrimitive(
        CloneNetBufferList,
        CloneNetBufferList->ParentNetBufferList,
        FlpFlsProviderNblCompletionRoutine,
        a1);
      if ( v30 )
      {
        v20 = FlpCloneMdl((__int64)CloneNetBufferList, a5, a6, a7);
        if ( v20 < 0 )
          goto LABEL_23;
      }
      if ( v16 )
        FlpCopyNetBufferListInfo(CloneNetBufferList, a3, a2);
      CloneNetBufferList->Link.Alignment = 0LL;
      *p_Alignment = CloneNetBufferList;
      v14 = v28 + 1;
      p_Alignment = &CloneNetBufferList->Link.Alignment;
      ++v28;
      FirstNetBuffer = *v32;
    }
    v21 = byte_140236823 < 0;
    v20 = -1073741670;
    *a7 = 15;
    if ( !v21 )
      goto LABEL_23;
    v22 = L"FLS clone NBL with split NBs (FLNG)";
    goto LABEL_14;
  }
  v23 = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  CloneNetBufferList = v23;
  if ( !v23 )
  {
    v21 = byte_140236823 < 0;
    v20 = -1073741670;
    *a7 = 15;
    if ( !v21 )
    {
LABEL_23:
      v24 = v26;
      p_Alignment = &v26;
      v26 = 0LL;
      v28 = 0LL;
      FlpFreeCloneNbls(a1, v24, 0LL, 0LL);
      if ( CloneNetBufferList )
        FlpFreeCloneNbls(a1, CloneNetBufferList, 0LL, 0LL);
      return (unsigned int)v20;
    }
    v22 = L"FLS clone NBL (FLNG)";
LABEL_14:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, v22);
    goto LABEL_23;
  }
  if ( (a4 & 1) == 0 )
    v23->ParentNetBufferList = a3;
  NetioInitializeNetBufferListContextPrimitive(v23, v23->ParentNetBufferList, FlpFlsProviderNblCompletionRoutine, a1);
  if ( (a4 & 1) != 0 )
  {
    v20 = FlpCloneMdl((__int64)CloneNetBufferList, a5, a6, a7);
    if ( v20 < 0 )
      goto LABEL_23;
  }
  if ( (a4 & 4) != 0 )
    FlpCopyNetBufferListInfo(CloneNetBufferList, a3, a2);
  *a8 = 1;
LABEL_28:
  v20 = 0;
  *a9 = CloneNetBufferList;
  return (unsigned int)v20;
}
