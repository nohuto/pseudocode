/*
 * XREFs of MiQueryLeafPte
 * Callers:
 *     <none>
 * Callees:
 *     MiIdentifyPfnWrapper
 *     MiLocateCloneAddress
 */

__int64 __fastcall MiQueryLeafPte(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  ULONG_PTR v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // edx
  char *v10; // r11
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // ebx
  _KPROCESS *v22; // rcx
  int i; // r10d
  int v24; // r14d
  int v25; // ecx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r10
  _KPROCESS *v28; // r10
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // rsi
  __int64 v34; // rdi
  __int64 v35; // rsi

  v3 = *(_QWORD *)(a1 + 184);
  v4 = (__int64)((_QWORD)a2 << 25) >> 16;
  if ( v4 >= qword_140E2E208 )
  {
    v30 = qword_140E2E220;
    if ( !qword_140E2E220 )
    {
      v30 = 276840448LL;
      qword_140E2E230 = 0x10000000LL;
      qword_140E2E220 = 276840448LL;
      qword_140E2E228[0] = 276824064LL;
    }
    if ( v4 < v30 + qword_140E2E208 )
    {
      return 0LL;
    }
  }
  if ( a3 >= 1 || (*a2 & 1) == 0 )
  {
    return 0LL;
  }
  v5 = (*a2 >> 12) & 0xFFFFFFFFFFLL;
  v6 = 48 * v5 - 0x220000000000LL;
  if ( (*(_DWORD *)v3 & 1) != 0 )
  {
    v7 = ++*(_QWORD *)(v3 + 16);
    if ( v7 < *(_QWORD *)(v3 + 24) )
    {
      v8 = *(_QWORD *)(v3 + 8) + 8 * v7;
      *(_QWORD *)(v8 - 8) ^= (v4 ^ *(_QWORD *)(v8 - 8)) & 0xFFFFFFFFFFFFF000uLL;
      v9 = dword_140E2DA44;
      if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
        || (v10 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v5 < *(_QWORD *)v10)
        || dword_140E2DA40 != dword_140E2DA44 && v5 >= *((_QWORD *)v10 + 2) )
      {
        for ( i = 0; ; i = v24 + 1 )
        {
          while ( 1 )
          {
            if ( v9 < i )
            {
              KeBugCheckEx(0x1Au, 0x5180uLL, v5, 0LL, 0LL);
            }
            v24 = (i + v9) >> 1;
            v10 = (char *)qword_140E2DAA0 + 16 * v24;
            if ( v5 >= *(_QWORD *)v10 )
            {
              break;
            }
            if ( !v24 )
            {
              KeBugCheckEx(0x1Au, 0x5180uLL, v5, (ULONG_PTR)v10, 0LL);
            }
            v9 = v24 - 1;
          }
          if ( v24 == dword_140E2DA44 || v5 < *((_QWORD *)v10 + 2) )
          {
            break;
          }
        }
        dword_140E2DA40 = (i + v9) >> 1;
      }
      v11 = 256LL;
      *(_QWORD *)(v8 - 8) = ((unsigned __int64)*((unsigned int *)v10 + 2) << 9) ^ (*(_QWORD *)(v8 - 8) ^ ((unsigned __int64)*((unsigned int *)v10 + 2) << 9)) & 0xFFFFFFFFFFFFF1FFuLL;
      if ( *(__int64 *)(v6 + 40) >= 0 )
      {
        v11 = 0LL;
      }
      *(_QWORD *)(v8 - 8) = v11 | *(_QWORD *)(v8 - 8) & 0xFFFFFFFFFFFFFEFFuLL;
      if ( *(__int64 *)(v6 + 40) >= 0 )
      {
        v12 = *(_QWORD *)(v8 - 8);
        *(_QWORD *)(v8 - 8) = v12 & 0xFFFFFFFFFFFFFF1FuLL;
        v13 = v12 & 0xFFFFFFFFFFFFFF00uLL | (*(_DWORD *)(v6 + 16) >> 5) & 0x1F;
LABEL_13:
        *(_QWORD *)(v8 - 8) = v13;
        return 0LL;
      }
      if ( (*(_DWORD *)v3 & 2) != 0 )
      {
        v15 = *(_QWORD *)(v8 - 8) & 0xFFFFFFFFFFFFF11FuLL | 0xE0;
      }
      else
      {
        if ( (*(_QWORD *)(v6 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
        {
          v31 = *(_QWORD *)(v6 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v31 = 7LL;
        }
        v15 = (32 * v31) ^ (*(_QWORD *)(v8 - 8) ^ (32 * v31)) & 0xFFFFFFFFFFFFFF1FuLL;
      }
      *(_QWORD *)(v8 - 8) = v15;
      v16 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v17 = *(_QWORD *)v16;
      if ( v16 < 0xFFFFF6FB7DBED000uLL || v16 > 0xFFFFF6FB7DBED7F8uLL )
      {
        v18 = *(_QWORD *)v16;
        v19 = v17 >> 60;
      }
      else
      {
        if ( (v17 & 1) != 0 && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v16 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                v17 |= 0x20uLL;
              }
            }
          }
        }
        v18 = *(_QWORD *)v16;
        v19 = v17 >> 60;
        if ( (*(_QWORD *)v16 & 1) != 0
          && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          v28 = KeGetCurrentThread()->ApcState.Process;
          if ( v28->AddressPolicy != 1 )
          {
            v29 = v28[2].KernelWaitTime;
            if ( v29 )
            {
              if ( (*(_QWORD *)(v29 + 8 * ((v16 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                LOBYTE(v18) = v18 | 0x20;
              }
            }
          }
        }
      }
      v20 = v19 & 7;
      if ( !(_DWORD)v20 )
      {
        v21 = (*(_DWORD *)(v6 + 16) >> 5) & 0x1F;
        if ( *(__int64 *)(v6 + 8) > 0 && (*(_QWORD *)(v6 + 40) & 0x10000000000LL) == 0 )
        {
          v32 = (unsigned int)MmMakeProtectNotWriteCopy[v21];
          v13 = (unsigned int)v32 ^ (*(_QWORD *)(v8 - 8) ^ v32) & 0xFFFFFFFFFFFFFFE0uLL;
          goto LABEL_13;
        }
        v22 = KeGetCurrentThread()->ApcState.Process;
        if ( v22[1].IdealProcessorAssignmentBlock )
        {
          if ( MiLocateCloneAddress((__int64)v22, *(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) )
          {
            v21 = MmMakeProtectNotWriteCopy[v21];
          }
        }
        v20 = v21;
        goto LABEL_25;
      }
      if ( (v18 & 0x18) == 8 )
      {
        v25 = 24;
      }
      else
      {
        if ( (v18 & 0x10) == 0 )
        {
LABEL_25:
          v13 = (unsigned int)v20 ^ (*(_QWORD *)(v8 - 8) ^ v20) & 0xFFFFFFFFFFFFFFE0uLL;
          goto LABEL_13;
        }
        v25 = 8;
      }
      v13 = (v25 | (unsigned int)v20) ^ (*(_QWORD *)(v8 - 8) ^ (v25 | (unsigned int)v20)) & 0xFFFFFFFFFFFFFFE0uLL;
      goto LABEL_13;
    }
  }
  else
  {
    if ( *(__int64 *)(v6 + 40) >= 0 )
    {
      return 0LL;
    }
    v33 = ++*(_QWORD *)(v3 + 16);
    if ( v33 < *(_QWORD *)(v3 + 24) )
    {
      v34 = *(_QWORD *)(v3 + 8);
      v35 = 32 * v33;
      MiIdentifyPfnWrapper(48 * v5 - 0x220000000000LL, 0LL, (unsigned __int64 *)(v35 + v34 - 32));
      *(_QWORD *)(v34 + v35 - 8) = v4;
      return 0LL;
    }
  }
  return 5LL;
}
