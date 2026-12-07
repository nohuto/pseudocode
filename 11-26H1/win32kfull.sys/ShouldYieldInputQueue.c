/*
 * XREFs of ?ShouldYieldInputQueue@@YA_NPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 * Callees:
 *     ?StrugglingInputQueue@Mouse@InputTraceLogging@@SAXPEBUtagQ@@@Z
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ShouldYieldInputQueue(struct tagTHREADINFO *a1)
{
  __int64 v1; // rdx
  char v3; // bp
  __int64 *v4; // rdi
  char v5; // r13
  int v6; // eax
  bool v7; // zf
  __int64 v8; // r8
  int v9; // edx
  __int16 v10; // cx
  unsigned int v11; // edx
  __int64 v12; // rax
  __int64 *v13; // rdx
  int v14; // eax
  int v15; // ecx

  v1 = *((_QWORD *)a1 + 58);
  v3 = 0;
  if ( (*(_DWORD *)(v1 + 556) & 0x1000) != 0 )
  {
    v4 = *(__int64 **)(v1 + 40);
    v5 = 0;
    if ( v4 )
    {
      while ( (*((_DWORD *)v4 + 25) & 0x10000000) == 0 )
      {
        v6 = *((_DWORD *)v4 + 6);
        if ( v6 == 512 )
        {
          v7 = (*(_DWORD *)(*((_QWORD *)a1 + 58) + 648LL) & 1) == 0;
        }
        else
        {
          if ( v6 != 255 )
          {
            goto LABEL_26;
          }
          v7 = (*(_DWORD *)(*((_QWORD *)a1 + 58) + 648LL) & 2) == 0;
        }
        if ( v7 )
        {
LABEL_26:
          v3 = 0;
          *(_DWORD *)(*((_QWORD *)a1 + 58) + 556LL) &= ~0x1000u;
          return v3;
        }
        if ( !v5 )
        {
          v5 = 1;
          if ( (unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
          {
            v8 = *((_QWORD *)a1 + 58);
            v9 = *(_DWORD *)(v8 + 556);
            v10 = v9;
            if ( (v9 & 0x2000) != 0 )
            {
              v3 = 1;
            }
            v11 = v9 | 0x2000;
            if ( (v10 & 0x2000) != 0 )
            {
              v11 = *(_DWORD *)(v8 + 556) & 0xFFFFEFFF;
            }
            *(_DWORD *)(v8 + 556) = v11;
          }
          else
          {
            if ( !*(_WORD *)(*((_QWORD *)a1 + 58) + 652LL) )
            {
              *(LARGE_INTEGER *)(*((_QWORD *)a1 + 58) + 656LL) = KeQueryPerformanceCounter(0LL);
            }
            ++*(_WORD *)(*((_QWORD *)a1 + 58) + 652LL);
            InputTraceLogging::Mouse::StrugglingInputQueue(*((const struct tagQ **)a1 + 58));
          }
        }
        if ( !v3 )
        {
          *((_DWORD *)v4 + 25) |= 0x10000000u;
          if ( *((_DWORD *)v4 + 6) == 512 )
          {
            *(_DWORD *)(*((_QWORD *)a1 + 58) + 648LL) |= 1u;
          }
          if ( *((_DWORD *)v4 + 6) == 255 )
          {
            *(_DWORD *)(*((_QWORD *)a1 + 58) + 648LL) |= 2u;
          }
        }
        v4 = (__int64 *)*v4;
        if ( !v4 )
        {
          return v3;
        }
      }
      return 0;
    }
  }
  else
  {
    v12 = *((_QWORD *)a1 + 170);
    if ( (v12 & 0x2000) == 0 && (v12 & 0x2000000000LL) == 0 )
    {
      *(_DWORD *)(v1 + 648) = 0;
      *(_DWORD *)(*((_QWORD *)a1 + 58) + 556LL) &= ~0x2000u;
      *(_WORD *)(*((_QWORD *)a1 + 58) + 652LL) = 0;
      *(_WORD *)(*((_QWORD *)a1 + 58) + 654LL) = 0;
      *(_QWORD *)(*((_QWORD *)a1 + 58) + 656LL) = 0LL;
      v13 = *(__int64 **)(v1 + 40);
      if ( v13 )
      {
        while ( 1 )
        {
          v14 = *((_DWORD *)v13 + 25);
          if ( (v14 & 0x10000000) != 0 )
          {
            break;
          }
          v15 = *((_DWORD *)v13 + 6);
          if ( v15 != 512 && v15 != 255 )
          {
            break;
          }
          *((_DWORD *)v13 + 25) = v14 | 0x10000000;
          if ( v15 == 512 )
          {
            *(_DWORD *)(*((_QWORD *)a1 + 58) + 648LL) |= 1u;
          }
          if ( *((_DWORD *)v13 + 6) == 255 )
          {
            *(_DWORD *)(*((_QWORD *)a1 + 58) + 648LL) |= 2u;
          }
          v13 = (__int64 *)*v13;
          if ( !v13 )
          {
            *(_DWORD *)(*((_QWORD *)a1 + 58) + 556LL) |= 0x1000u;
            return v3;
          }
        }
      }
    }
  }
  return v3;
}
