/*
 * XREFs of NtfsZeroRange @ 0x1C018CE9C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *Context, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v8; // r8d
  LARGE_INTEGER *v9; // rbx
  __int64 QuadPart; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // eax
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  Context[2] |= 1u;
  v3 = *(_QWORD *)(a2 + 184);
  LOBYTE(v4) = 0;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 >= 0x10 )
  {
    if ( v6 >= 0x18 && (v4 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v4 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741790, 1203179);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741790, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1203180;
        goto LABEL_45;
      }
    }
    else
    {
      v9 = *(LARGE_INTEGER **)(a2 + 24);
      if ( v9->QuadPart < 0 || (QuadPart = v9[1].QuadPart, QuadPart < 0) || v9->QuadPart > QuadPart )
      {
        v7 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1203194);
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v8 = 1203195;
          goto LABEL_45;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                (int)Context,
                                *(_QWORD *)(v3 + 48),
                                (__int64)&v14,
                                &v17,
                                (__int64)&v16,
                                (__int64)&v15,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
        {
          v7 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 1203216);
          NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, 1u, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v8 = 1203217;
            goto LABEL_45;
          }
        }
        else if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
        {
          v7 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1203232);
          NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v8 = 1203233;
            goto LABEL_45;
          }
        }
        else
        {
          v11 = v16;
          Context[58] = *(_DWORD *)(v15 + 100);
          v12 = NtfsZeroRangeInStream(
                  (__int64)Context,
                  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                  v11,
                  v9,
                  v9[1].QuadPart,
                  v4);
          v7 = v12;
          if ( v12 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( v12 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v12, 1203272);
              NtfsRaiseStatusInternal((__int64)Context, v7, 0, 0, 1203272LL);
            }
            if ( (_BYTE)NtfsStatusDebugFlags && v12 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v12, 1203268);
            NtfsExtendedCompleteRequestInternal((__int64)Context, a2, v7, 1u, 1);
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1203210);
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v8 = 1203211;
          goto LABEL_45;
        }
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1203157);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 1203158;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
