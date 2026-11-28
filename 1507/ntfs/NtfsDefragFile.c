/*
 * XREFs of NtfsDefragFile @ 0x1C008E1C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, __int64 Irp)
{
  int v4; // ebx
  __int64 v5; // rdi
  HANDLE *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int32 v16; // edi
  int v18; // r8d
  int *v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-48h] BYREF
  int v23; // [rsp+68h] [rbp-30h]
  int v24; // [rsp+A0h] [rbp+8h]
  NTSTATUS v25; // [rsp+A0h] [rbp+8h]
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v28 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v27 = 0LL;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v5 = *(_QWORD *)(Irp + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v28, &v20, (__int64)&v21, (__int64)&v27, 1);
  if ( !v27 || (*(_WORD *)(v27 + 104) & 0x200) == 0 )
  {
    v16 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 805331);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v18 = 805332;
    goto LABEL_65;
  }
  if ( IoIs32bitProcess((PIRP)Irp) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v16 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 805347);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v18 = 805348;
      goto LABEL_65;
    }
    v19 = *(int **)(Irp + 24);
    v23 = v19[6];
    v22[0] = *v19;
    v22[2] = *((_QWORD *)v19 + 2);
    v22[1] = *((_QWORD *)v19 + 1);
    v6 = (HANDLE *)v22;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v16 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 805367);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v18 = 805368;
      goto LABEL_65;
    }
    v6 = *(HANDLE **)(Irp + 24);
  }
  v24 = ObReferenceObjectByHandle(*v6, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(Irp + 64), &Object, 0LL);
  if ( v24 >= 0 )
  {
    v7 = v28;
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v28 + 232) )
    {
      ObfDereferenceObject(Object);
      v16 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 805408);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v18 = 805409;
      goto LABEL_65;
    }
    v8 = *((_QWORD *)Object + 3);
    if ( v8 )
    {
      v7 = *(_QWORD *)(v8 + 176);
      v9 = *((_QWORD *)Object + 4);
      v10 = *(_QWORD *)(v8 + 168);
      if ( !v9 )
        goto LABEL_57;
      v11 = *(unsigned __int8 *)(v9 + 88);
    }
    else
    {
      v11 = 1;
      v10 = v20;
    }
    if ( ((v11 - 2) & 0xFFFFFFFA) == 0 && v11 != 7 && (*(_DWORD *)(v10 + 4) & 4) == 0 )
    {
      v12 = *(_DWORD *)(v10 + 8);
      if ( v12 - 1 > 2
        && v12 - 6 > 2
        && (v12 >= 4
         || *(_DWORD *)(v8 + 240) != 128
         || (__int64)v6[1] >= (__int64)(*(unsigned int *)(v7 + 464)
                                      + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v7 + 344))) >> *(_BYTE *)(v7 + 472)) )
      {
        if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
        {
          ObfDereferenceObject(Object);
          v16 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741662, 805446);
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, 1u, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v16;
          v18 = 805447;
        }
        else
        {
          v13 = (__int64)v6[1];
          if ( v13 >= 0 )
          {
            v14 = *((unsigned int *)v6 + 6);
            if ( v14 + v13 >= v14 && *(_QWORD *)(v7 + 4760) >= v14 + v13 )
            {
              v15 = (__int64)v6[2];
              if ( v15 >= 0 && v15 < *(_QWORD *)(v7 + 280) )
              {
                v25 = NtfsDefragFileInternal(a1, (__int64)v6);
                ObfDereferenceObject(Object);
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  if ( v25 )
                    NtfsStatusTraceAndDebugInternal(a1, v25, 805481);
                }
                v16 = v25;
                LOBYTE(v4) = v25 >= 0;
                NtfsExtendedCompleteRequestInternal(a1, Irp, v25, 1u, v4);
                return v16;
              }
            }
          }
          ObfDereferenceObject(Object);
          v16 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741811, 805461);
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v16;
          v18 = 805462;
        }
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v18);
        return v16;
      }
    }
LABEL_57:
    ObfDereferenceObject(Object);
    v16 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 805434);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v18 = 805436;
    goto LABEL_65;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v24, 805396);
  NtfsExtendedCompleteRequestInternal(a1, Irp, v24, 1u, 0);
  return (unsigned int)v24;
}
