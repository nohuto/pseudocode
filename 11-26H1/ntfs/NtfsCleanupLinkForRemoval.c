/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x14022BE80
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x14004A414 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 */

void __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rax
  _QWORD *v6; // rsi
  __int64 v7; // r8
  _QWORD *v8; // rbx
  unsigned int v9; // r12d
  int v10; // ebp
  _DWORD *v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // r13
  _QWORD **v14; // r15
  _QWORD *v15; // rcx
  unsigned __int64 v16; // [rsp+40h] [rbp-48h]

  if ( a4 )
  {
    v4 = (_QWORD *)(a2 + 48);
    v5 = a3;
    v6 = *(_QWORD **)(a2 + 48);
    v7 = a1;
    while ( v6 != v4 )
    {
      v8 = v6 - 7;
      if ( *(v6 - 4) == v5 )
      {
        NtfsRemovePrefix(a1, (__int64)(v6 - 7));
        v7 = a1;
      }
      if ( (*((_DWORD *)v8 + 1) & 0x20) != 0 )
      {
        v9 = 0;
        v10 = *((_DWORD *)v8 + 46);
        v11 = (_DWORD *)(*(_QWORD *)(v8[6] + 96LL) + 4968LL);
        if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0pdpw_EtwWriteTransfer(
            *((unsigned __int16 *)v8 + 36) >> 1,
            a2,
            (__int64)v11,
            v10,
            (_BYTE)v6 - 56,
            *((_WORD *)v8 + 36) >> 1,
            v8[10]);
        }
        ExAcquirePushLockSharedEx(v11 + 4, 0LL);
        v12 = v10 & (*v11 - 1);
        if ( v12 < v11[1] )
          v12 = v10 & (2 * *v11 - 1);
        v13 = 16LL * (v12 & 0x3FF);
        v16 = (unsigned __int64)v12 >> 10;
        ExAcquirePushLockExclusiveEx(v13 + *(_QWORD *)&v11[2 * v16 + 6] + 8LL, 0LL);
        v14 = (_QWORD **)(v13 + *(_QWORD *)&v11[2 * v16 + 6]);
        v15 = *v14;
        if ( *v14 )
        {
          do
          {
            if ( *((_DWORD *)v15 + 4) == v10 && (_QWORD *)v15[1] == v8 )
            {
              *v14 = (_QWORD *)*v15;
              ExFreePoolWithTag(v15, 0);
            }
            else
            {
              v14 = (_QWORD **)v15;
              ++v9;
            }
            v15 = *v14;
          }
          while ( *v14 );
          if ( v9 > 5 && !v11[2] && *v11 < 0x8000u )
            v11[2] = 1;
        }
        ExReleasePushLockEx(v13 + *(_QWORD *)&v11[2 * v16 + 6] + 8LL, 0LL);
        ExReleasePushLockEx(v11 + 4, 0LL);
        *((_DWORD *)v8 + 46) = 0;
        if ( (*((_DWORD *)v8 + 1) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v8 + 1, 0xFFFFFFDF);
      }
      v6 = (_QWORD *)*v6;
      v7 = a1;
      v5 = a3;
    }
  }
}
