/*
 * XREFs of UserGetHipDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GetMonitorRect
 */

__int64 __fastcall UserGetHipDeviceInfo(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v4; // r12d
  unsigned int v6; // ebp
  unsigned int v7; // r13d
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 i; // r14
  __int64 v18; // r15
  __int64 v19; // r10
  __int64 v20; // rbp
  unsigned int v21; // ecx
  int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  __int64 v30; // r10
  __int64 v31; // r10
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // ecx
  __m128i v36[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v37; // [rsp+60h] [rbp+8h]

  v3 = 0;
  v4 = *a1 - 4;
  v6 = v4;
  v7 = 0;
  v37 = v4;
  UserEnterUserCritSec(a1, a2, a3);
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17880));
  W32AcquirePushLockSharedEx(Lock, 0);
  v16 = W32GetUserSessionState(v14, v13, v15);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v16 + 17880)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(i + 184) & 0x80u) == 0 )
    {
      continue;
    }
    v18 = *(_QWORD *)(i + 480);
    v19 = *(_QWORD *)(v18 + 16);
    if ( v6 )
    {
      if ( v4 < 0x450 )
      {
        v3 = -1073741789;
        break;
      }
      v20 = 276LL * v7;
      a1[v20 + 1] = *(_DWORD *)(v18 + 24);
      a1[v20 + 2] = *(_DWORD *)(v19 + 1368);
      v21 = a1[v20 + 3] & 0xFFFFFFFD | (*(_QWORD *)(v18 + 408) != 0LL ? 2 : 0);
      a1[v20 + 3] = v21;
      v22 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(4 * BYTE1(*(_DWORD *)(v18 + 368)))) & 4;
      a1[v20 + 3] = v22;
      v23 = v22 & 0xFFFC03FF | (*(unsigned __int8 *)(v18 + 784) << 10);
      a1[v20 + 3] = v23;
      v24 = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(8 * (*(int *)(v18 + 368) >> 2))) & 8;
      a1[v20 + 3] = v24;
      v25 = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(16 * (*(int *)(v18 + 368) >> 3))) & 0x10;
      a1[v20 + 3] = v25;
      v26 = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(32 * (*(int *)(v18 + 368) >> 4))) & 0x20;
      a1[v20 + 3] = v26;
      v27 = v26 ^ ((unsigned __int8)v26 ^ (unsigned __int8)((unsigned __int8)(*(int *)(v18 + 368) >> 5) << 6)) & 0x40;
      a1[v20 + 3] = v27;
      v28 = v27 ^ ((unsigned __int8)v27 ^ *(_DWORD *)(v18 + 368) & 0x80) & 0x80;
      a1[v20 + 3] = v28;
      v29 = v28 ^ ((unsigned __int16)v28 ^ (unsigned __int16)((unsigned __int16)(*(int *)(v18 + 368) >> 9) << 8)) & 0x100;
      a1[v20 + 3] = v29;
      a1[v20 + 3] = v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)((unsigned __int16)(*(int *)(v18 + 368) >> 10) << 9)) & 0x200;
      a1[v20 + 4] = *(_DWORD *)(v19 + 2152);
      *(_OWORD *)&a1[v20 + 5] = *(_OWORD *)(v19 + 2136);
      *(_QWORD *)&a1[v20 + 9] = *(_QWORD *)(v19 + 1920);
      a1[v20 + 11] = *(_DWORD *)(v19 + 1932);
      a1[v20 + 16] = *(_DWORD *)(v19 + 2012);
      *(_QWORD *)&a1[v20 + 19] = *(_QWORD *)(v19 + 2128);
      *(_QWORD *)&a1[v20 + 17] = *(_QWORD *)(v19 + 2120);
      RtlStringCchCopyW((char *)&a1[v20 + 85], 128LL, (char *)(v19 + 1628));
      RtlStringCchCopyW((char *)&a1[v20 + 149], 128LL, (char *)(v30 + 1372));
      v32 = *(_QWORD *)(v31 + 1360);
      if ( v32 )
      {
        v33 = ValidateHmonitorNoRip(v32);
        v34 = a1[v20 + 3];
        if ( v33 )
        {
          a1[v20 + 3] = v34 | 1;
          *(__m128i *)&a1[v20 + 12] = *GetMonitorRect(v36, v33);
LABEL_11:
          if ( *(_QWORD *)(v18 + 392) )
          {
            RtlStringCbCopyUnicodeString((char *)&a1[v20 + 21], 0x100uLL, (const struct _UNICODE_STRING *)(v18 + 384));
          }
          else
          {
            LOWORD(a1[v20 + 21]) = 0;
          }
          if ( *(_QWORD *)(v18 + 392) )
          {
            RtlStringCbCopyUnicodeString((char *)&a1[v20 + 213], 0x100uLL, (const struct _UNICODE_STRING *)(v18 + 912));
          }
          else
          {
            LOWORD(a1[v20 + 213]) = 0;
          }
          v6 = v37;
          v4 -= 1104;
          goto LABEL_18;
        }
      }
      else
      {
        v34 = a1[v20 + 3];
      }
      a1[v20 + 3] = v34 & 0xFFFFFFFE;
      *(_OWORD *)&a1[v20 + 12] = 0LL;
      goto LABEL_11;
    }
LABEL_18:
    ++v7;
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  *a1 = 1104 * v7 + 4;
  UserLeaveUserCritSec();
  return v3;
}
