/*
 * XREFs of NtfsGetObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetObjectIdInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetObjectId(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rax
  int v10; // edx
  int v11; // edx
  _OWORD *v12; // rax
  int ObjectIdInternal; // ebx
  unsigned int v15; // r8d
  __int64 v16; // rcx

  v2 = a2[23];
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
  {
    goto LABEL_30;
  }
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v6 + 184);
  v9 = *(_QWORD *)(v5 + 32);
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
  }
  if ( v9 && ((v11 = *(unsigned __int8 *)(v9 + 88), v11 == 2) || v11 == 3) )
  {
    if ( *(_QWORD *)(v7 + 160) )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
      {
        ObjectIdInternal = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x35048Eu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v15 = 3474575;
          goto LABEL_18;
        }
      }
      else
      {
        v12 = (_OWORD *)a2[3];
        if ( v12 )
        {
          goto LABEL_8;
        }
        v16 = a2[1];
        if ( !v16 )
        {
          ObjectIdInternal = -1073741592;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000E8, 0x3504A7u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v15 = 3474600;
            goto LABEL_18;
          }
          return (unsigned int)ObjectIdInternal;
        }
        v12 = (*(_BYTE *)(v16 + 10) & 5) != 0
            ? *(_OWORD **)(v16 + 24)
            : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
        if ( v12 )
        {
LABEL_8:
          if ( *(_DWORD *)(v2 + 8) < 0x40u )
          {
            ObjectIdInternal = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x3504B1u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
            if ( NtfsStatusDebugFlags )
            {
              v15 = 3474610;
LABEL_18:
              NtfsStatusTraceAndDebugInternal(0LL, ObjectIdInternal, v15);
            }
          }
          else
          {
            ObjectIdInternal = NtfsGetObjectIdInternal(a1, v8, 1, v12);
            if ( ObjectIdInternal >= 0 )
            {
              *(_QWORD *)(a1[14] + 56LL) = 64LL;
            }
            if ( NtfsStatusDebugFlags
              && ObjectIdInternal
              && ObjectIdInternal != 294
              && (unsigned int)(ObjectIdInternal - 298) > 1
              && (unsigned int)ObjectIdInternal < 0xFFFFFFED
              && ObjectIdInternal != -1073741608
              && ObjectIdInternal != -1073741802
              && ObjectIdInternal != -1073741807
              && (unsigned int)(ObjectIdInternal + 2147483643) > 1
              && ObjectIdInternal != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, ObjectIdInternal, 0x3504C5u);
            }
            NtfsExtendedCompleteRequestInternal(
              (__int64)a1,
              (__int64)a2,
              ObjectIdInternal,
              a2 != 0LL,
              ObjectIdInternal >= 0);
          }
        }
        else
        {
          ObjectIdInternal = -1073741670;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x3504A1u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v15 = 3474594;
            goto LABEL_18;
          }
        }
      }
    }
    else
    {
      ObjectIdInternal = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000029C, 0x350482u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3474563;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_30:
    ObjectIdInternal = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x350477u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v15 = 3474552;
      goto LABEL_18;
    }
  }
  return (unsigned int)ObjectIdInternal;
}
