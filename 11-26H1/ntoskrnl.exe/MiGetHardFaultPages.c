/*
 * XREFs of MiGetHardFaultPages
 * Callers:
 *     MiBuildMdlForMappedFileFault
 * Callees:
 *     ExAcquireRundownProtection_0
 *     memset_0
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPageChain
 *     MiInitializePageColorBase
 *     MiProtectionToCacheAttribute
 *     MiUseSlabAllocator
 */

char __fastcall MiGetHardFaultPages(
        __int64 a1,
        unsigned __int64 a2,
        _EX_RUNDOWN_REF *a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r11
  _DWORD *v11; // rdi
  unsigned int v12; // ebx
  unsigned int v13; // r9d
  int v14; // ebx
  int v15; // r9d
  int v16; // r13d
  int v17; // edi
  unsigned __int64 AvailablePagesBelowPriority; // rax
  unsigned __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rax
  char v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD v27[3]; // [rsp+30h] [rbp-69h] BYREF
  int v28; // [rsp+48h] [rbp-51h]
  unsigned int v29; // [rsp+4Ch] [rbp-4Dh]
  int v30; // [rsp+50h] [rbp-49h]
  char v31[8]; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-39h]
  __int64 v33; // [rsp+68h] [rbp-31h]
  __int64 v34; // [rsp+70h] [rbp-29h]
  __int64 *v35; // [rsp+78h] [rbp-21h]
  unsigned __int64 v36; // [rsp+80h] [rbp-19h]
  __int128 v37; // [rsp+88h] [rbp-11h]
  __int64 v38; // [rsp+98h] [rbp-1h]
  __int64 v40; // [rsp+F8h] [rbp+5Fh] BYREF

  v8 = (__int64)a3;
  LODWORD(v40) = 0;
  v11 = *(_DWORD **)(a6 + 192);
  v12 = v11[8];
  if ( a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
    {
      AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(
                                      (__int64)a3,
                                      ((*(_DWORD *)(a4 + 80) >> 3) & 7u) + 1);
      if ( a2 > AvailablePagesBelowPriority )
      {
        if ( !AvailablePagesBelowPriority )
        {
          return AvailablePagesBelowPriority;
        }
        a2 = AvailablePagesBelowPriority;
      }
    }
  }
  v13 = (*(_DWORD *)(a8 + 8) >> 9) & 0x3F;
  LODWORD(a6) = (v12 >> 1) & 0x1F;
  v14 = 1;
  if ( (unsigned int)MiUseSlabAllocator(v8, v11, a7, v13, (int *)&v40) )
  {
    v16 = v40;
    if ( (_DWORD)v40 == 5 )
    {
      v14 = 4097;
    }
  }
  else
  {
    v16 = 9;
  }
  v17 = v15 + 1;
  while ( 1 )
  {
    AvailablePagesBelowPriority = *(_QWORD *)(a1 + 16);
    if ( AvailablePagesBelowPriority >= a2 )
    {
      break;
    }
    memset_0(v27, 0, 0x70uLL);
    v19 = a2 - *(_QWORD *)(a1 + 16);
    v40 = 0LL;
    v27[0] = a3;
    v20 = a5[7];
    v21 = a5[12];
    v22 = *a5;
    v29 = 16 * (*((_BYTE *)a5 + 69) & 1);
    v27[1] = v20;
    v27[2] = v22;
    v28 = v17;
    MiInitializePageColorBase(v20, 3, v17, (__int64)v31);
    v23 = MiProtectionToCacheAttribute(a6);
    v33 = -1LL;
    v32 = v32 & 0xFFF3FFFF | ((v23 & 3) << 18);
    v40 = 0LL;
    v34 = v21;
    v30 = v14 | 8;
    v35 = &v40;
    v36 = v19;
    v29 = v16 & 0xF | v29 & 0xFFFFFFF0;
    v37 = 0LL;
    v38 = 0LL;
    LOBYTE(AvailablePagesBelowPriority) = MiGetPageChain((__int64)v27);
    v24 = v38;
    if ( v38 )
    {
      if ( *(_QWORD *)a1 )
      {
        **(_QWORD **)(a1 + 8) = v37;
        *(_QWORD *)(a1 + 16) += v24;
      }
      else
      {
        *(_QWORD *)a1 = v37;
        *(_QWORD *)(a1 + 16) = v24;
      }
      LOBYTE(AvailablePagesBelowPriority) = BYTE8(v37);
      *(_QWORD *)(a1 + 8) = *((_QWORD *)&v37 + 1);
      return AvailablePagesBelowPriority;
    }
    if ( v16 == 9 )
    {
      return AvailablePagesBelowPriority;
    }
    if ( v16 != 5 )
    {
      AvailablePagesBelowPriority = *(_QWORD *)(a1 + 16);
      if ( AvailablePagesBelowPriority )
      {
        return AvailablePagesBelowPriority;
      }
      if ( v40 )
      {
        v25 = (__int64)a5;
        a5[16] = v40;
        *(_QWORD *)(v25 + 144) = a2 - *(_QWORD *)(a1 + 16);
        *(_QWORD *)(v25 + 136) = a3;
        LOBYTE(AvailablePagesBelowPriority) = ExAcquireRundownProtection_0(a3 + 2769);
        return AvailablePagesBelowPriority;
      }
    }
    v16 = 9;
    v14 &= ~0x1000u;
  }
  return AvailablePagesBelowPriority;
}
