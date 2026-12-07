/*
 * XREFs of WmipOpenBlock
 * Callers:
 *     IoWMIOpenBlock
 *     WmipIoControl
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     WmipAllocGuidEntry
 *     WmipEnableCollectOrEvent
 *     WmipFindGEByGuid
 *     WmipIsQuerySetGuid
 *     WmipOpenGuidObject
 */

__int64 __fastcall WmipOpenBlock(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  unsigned __int64 v5; // rax
  char v6; // bp
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rbx
  _QWORD *GEByGuid; // rdi
  _QWORD *v12; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  _QWORD v18[9]; // [rsp+30h] [rbp-48h] BYREF

  v5 = (unsigned int)(a1 - 2244872);
  v18[0] = 0LL;
  v6 = a2;
  if ( (unsigned int)v5 > 0x38 )
  {
    return (unsigned int)-1073741649;
  }
  v8 = 0x110000000000001LL;
  if ( !_bittest64(&v8, v5) )
  {
    return (unsigned int)-1073741649;
  }
  v9 = WmipOpenGuidObject(a3, a2, a4, v18);
  if ( v9 >= 0 )
  {
    v10 = v18[0];
    *(_DWORD *)(v18[0] + 64LL) = a1;
    if ( a1 == 2244872 )
    {
      *(_DWORD *)(v10 + 164) |= 1u;
      goto LABEL_9;
    }
    GEByGuid = WmipFindGEByGuid((_QWORD *)(v10 + 24), 0);
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    if ( GEByGuid )
    {
      v12 = (_QWORD *)GEByGuid[6];
      if ( (_QWORD *)*v12 != GEByGuid + 5 )
      {
        goto LABEL_7;
      }
      *(_QWORD *)(v10 + 40) = GEByGuid + 5;
      *(_QWORD *)(v10 + 48) = v12;
      *v12 = v10 + 40;
      GEByGuid[6] = v10 + 40;
    }
    *(_QWORD *)(v10 + 56) = GEByGuid;
    KeReleaseMutex(&WmipSMMutex, 0);
    if ( a1 == 2244924 )
    {
      if ( !GEByGuid || *((_DWORD *)GEByGuid + 9) == a1 - 2244924 || !WmipIsQuerySetGuid((__int64)GEByGuid) )
      {
        v9 = -1073741163;
        goto LABEL_19;
      }
    }
    else if ( a1 != 2244928 )
    {
      goto LABEL_9;
    }
    if ( !v6 )
    {
      *(_DWORD *)(v10 + 164) |= 2u;
    }
    if ( GEByGuid )
    {
      goto LABEL_18;
    }
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    v14 = WmipAllocGuidEntry();
    GEByGuid = v14;
    if ( v14 )
    {
      *(_OWORD *)(v14 + 9) = *(_OWORD *)(v10 + 24);
      v15 = (_QWORD *)WmipGEHeadPtr;
      v16 = *(_QWORD *)WmipGEHeadPtr;
      if ( *(_QWORD *)(*(_QWORD *)WmipGEHeadPtr + 8LL) != WmipGEHeadPtr
        || (*GEByGuid = v16,
            GEByGuid[1] = v15,
            *(_QWORD *)(v16 + 8) = GEByGuid,
            *v15 = GEByGuid,
            v17 = (_QWORD *)GEByGuid[6],
            (_QWORD *)*v17 != GEByGuid + 5) )
      {
LABEL_7:
        __fastfail(3u);
      }
      *(_QWORD *)(v10 + 40) = GEByGuid + 5;
      *(_QWORD *)(v10 + 48) = v17;
      *v17 = v10 + 40;
      GEByGuid[6] = v10 + 40;
      *(_QWORD *)(v10 + 56) = GEByGuid;
      KeReleaseMutex(&WmipSMMutex, 0);
LABEL_18:
      v9 = WmipEnableCollectOrEvent((ULONG_PTR)GEByGuid, a1, (_BYTE *)(v10 + 160));
      if ( v9 < 0 )
      {
        goto LABEL_19;
      }
LABEL_9:
      *a5 = v10;
      v10 = 0LL;
      v9 = 0;
      goto LABEL_19;
    }
    KeReleaseMutex(&WmipSMMutex, 0);
    v9 = -1073741670;
LABEL_19:
    if ( v10 )
    {
      ObfDereferenceObject((PVOID)v10);
    }
  }
  return (unsigned int)v9;
}
