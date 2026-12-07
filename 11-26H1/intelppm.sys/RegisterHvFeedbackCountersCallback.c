/*
 * XREFs of RegisterHvFeedbackCountersCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DecodeGenAddressToHvPerfReg
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterHvFeedbackCountersCallback(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // r13d
  __int64 v4; // r10
  unsigned __int8 v5; // dl
  unsigned int i; // ecx
  _DWORD *v7; // rsi
  int v8; // esi
  _DWORD *Pool2; // r12
  _QWORD *v10; // r9
  __int64 v11; // r8
  _DWORD *v12; // r15
  unsigned int v13; // r10d
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r11
  bool v20; // al
  bool v21; // zf
  int LpIndexFromProcessorIndex; // eax
  unsigned int j; // ecx
  __int64 v24; // rax
  __int64 v26; // [rsp+30h] [rbp-38h]
  _QWORD *v27; // [rsp+38h] [rbp-30h]
  _DWORD *P; // [rsp+40h] [rbp-28h]
  __int128 v29; // [rsp+48h] [rbp-20h] BYREF
  __int64 v30; // [rsp+58h] [rbp-10h]
  int v31; // [rsp+B0h] [rbp+48h]
  __int64 v32; // [rsp+B8h] [rbp+50h]
  __int64 v33; // [rsp+C0h] [rbp+58h]
  _DWORD *v34; // [rsp+C8h] [rbp+60h]

  v1 = *(_DWORD *)(a1 + 36);
  v2 = 0;
  LODWORD(v30) = 0;
  v29 = 0LL;
  if ( v1 )
  {
    v4 = *(_QWORD *)(a1 + 568);
    v5 = 0;
    for ( i = 0; i < v1; ++i )
    {
      if ( *(_BYTE *)(v4 + 24LL * i + 17) && *(_BYTE *)(v4 + 24LL * i + 16) )
      {
        ++v5;
      }
    }
    if ( v5 )
    {
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * *(_DWORD *)(a1 + 16) * (unsigned int)v5, (ULONG)1919119952);
      v7 = P;
      if ( !P )
      {
        return (unsigned int)-1073741670;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(104 * *(_DWORD *)(a1 + 16)), (ULONG)1919119952);
      if ( Pool2 )
      {
        v10 = *(_QWORD **)(a1 + 584);
        v11 = *(_QWORD *)(a1 + 576);
        v12 = Pool2;
        v13 = 0;
        v27 = v10;
        v26 = v11;
        v34 = P;
        v31 = 0;
        while ( v13 < *(_DWORD *)(a1 + 16) )
        {
          *v12 = 0;
          while ( v2 < *(_DWORD *)(a1 + 36) )
          {
            v14 = *(_QWORD *)(a1 + 568);
            if ( *(_BYTE *)(v14 + 24LL * v2 + 17) && *(_BYTE *)(v14 + 24LL * v2 + 16) )
            {
              v15 = *v10;
              v33 = v15;
              v16 = 3LL * (unsigned int)*v12;
              v17 = (__int64)&v12[6 * *v12];
              if ( *(unsigned __int64 (__fastcall **)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))(v15 + 48) == GetCpcDifferentialFeedback )
              {
                v32 = *(_QWORD *)(v15 + 56);
                v8 = DecodeGenAddressToHvPerfReg((unsigned __int8 *)(v32 + 296), v17 + 16, v17);
                if ( v8 < 0 )
                {
                  goto LABEL_45;
                }
                v8 = DecodeGenAddressToHvPerfReg((unsigned __int8 *)(v32 + 272), (__int64)&v12[2 * v19 + 2], v18);
                if ( v8 < 0 )
                {
                  goto LABEL_45;
                }
                v7 = v34;
                v20 = 0;
              }
              else
              {
                v21 = *(_QWORD *)(v14 + 24LL * v2) == (_QWORD)PerfReadWrappingCounter;
                *(_QWORD *)(v17 + 16) = 0x100040000000E8LL;
                v20 = !v21;
                *(_QWORD *)&v12[2 * v16 + 2] = 0x100040000000E7LL;
              }
              v11 = v26;
              LOBYTE(v12[2 * v16 + 6]) = v20;
              if ( *(_DWORD *)(v26 + 32LL * v13 + 28) )
              {
                v7[1] = -1;
                LpIndexFromProcessorIndex = *(_DWORD *)(v26 + 32LL * v13);
              }
              else
              {
                v7[1] = *(_DWORD *)(v26 + 32LL * v13);
                LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex();
                v13 = v31;
                v11 = v26;
              }
              v10 = v27;
              v7[2] = LpIndexFromProcessorIndex;
              *v7 = *v12;
              *(_QWORD *)(v33 + 56) = v7;
              *(_QWORD *)(v33 + 48) = PerfHvReadFeedback;
              ++*v12;
              v7 += 8;
              v34 = v7;
            }
            ++v2;
            v27 = ++v10;
          }
          v2 = 0;
          if ( *(_BYTE *)(a1 + 13) && qword_140019580 )
          {
            v8 = qword_140019580(*(_QWORD *)(v11 + 32LL * v13 + 8));
            if ( v8 < 0 )
            {
              *(_BYTE *)(a1 + 13) = 0;
              goto LABEL_45;
            }
            v13 = v31;
            v7 = v34;
            v11 = v26;
            v10 = v27;
          }
          v12 += 26;
          v31 = ++v13;
        }
        for ( j = 0; j < *(_DWORD *)(a1 + 36); ++j )
        {
          v24 = *(_QWORD *)(a1 + 568);
          if ( *(_BYTE *)(v24 + 24LL * j + 17) && *(_BYTE *)(v24 + 24LL * j + 16) )
          {
            *(_BYTE *)(v24 + 24LL * j + 16) = 0;
          }
        }
        LODWORD(v29) = 87;
        *((_QWORD *)&v29 + 1) = Pool2;
        v30 = a1;
        if ( qword_140019688 )
        {
          v8 = qword_140019688(&v29);
          if ( v8 >= 0 )
          {
            goto LABEL_46;
          }
        }
        else
        {
          v8 = -1073741822;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            0x12u,
            (LPGUID)&WPP_38d77d5c6a80325a869eb798b0edd88f_Traceguids,
            v8);
        }
      }
      else
      {
        v8 = -1073741670;
      }
LABEL_45:
      ExFreePoolWithTag(P, (ULONG)1919119952);
      if ( !Pool2 )
      {
        return (unsigned int)v8;
      }
LABEL_46:
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
      return (unsigned int)v8;
    }
  }
  LODWORD(v29) = 87;
  *((_QWORD *)&v29 + 1) = 0LL;
  v30 = a1;
  if ( qword_140019688 )
  {
    v8 = qword_140019688(&v29);
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = -1073741822;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x11u,
      (LPGUID)&WPP_38d77d5c6a80325a869eb798b0edd88f_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
