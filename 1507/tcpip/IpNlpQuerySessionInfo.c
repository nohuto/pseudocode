/*
 * XREFs of IpNlpQuerySessionInfo @ 0x1C00559E0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  unsigned int **v2; // rsi
  __int64 *v4; // r14
  unsigned int v5; // ebx
  KIRQL v6; // r12
  volatile signed __int32 *CompartmentById; // r15
  int v8; // ebp
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // edx
  char v13; // cl
  int v14; // ecx
  bool v15; // cf
  int *v16; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int16 v24; // cx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // ecx
  int v32; // edx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  unsigned int v37; // eax
  unsigned int *v38; // rax
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int *v41; // rax
  __int64 v42; // r10
  int v43; // edx
  __int64 v44; // r9
  __int64 v45; // r8
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  unsigned int v50; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(unsigned int ***)(a1 + 24);
  v4 = *(__int64 **)a1;
  v5 = 0;
  v6 = 0;
  if ( v1 && v1 != 41 )
    return 3221225485LL;
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  v8 = 1;
  if ( CompartmentById )
    _InterlockedAdd(CompartmentById + 4, 1u);
  else
    CompartmentById = IppFindCompartmentById(*v4, *(_DWORD *)(a1 + 16));
  if ( !CompartmentById )
    return 3221225485LL;
  if ( v2 )
  {
    v6 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v2 + 14);
  }
  v9 = *(_DWORD *)(a1 + 36);
  if ( v9 > 60 )
  {
    if ( v9 != 70 )
      goto LABEL_179;
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_155;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_156;
    if ( !v2 )
      goto LABEL_160;
    v31 = *((unsigned __int8 *)v2 + 46);
    goto LABEL_96;
  }
  if ( v9 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_155;
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      if ( v2 )
      {
        LOBYTE(v25) = *((_BYTE *)v2 + 46);
        goto LABEL_97;
      }
      goto LABEL_160;
    }
    goto LABEL_156;
  }
  if ( v9 > 23 )
  {
    if ( v9 <= 33 )
    {
      if ( v9 == 33 )
      {
        v41 = *v2;
        v42 = *(_QWORD *)(a1 + 40);
        if ( !*v2 )
          goto LABEL_155;
        v43 = *v41;
        v44 = *v41;
        if ( 4 * v44 > (unsigned __int64)*(unsigned int *)(a1 + 48) )
          goto LABEL_156;
        if ( v43 )
        {
          v45 = 0LL;
          do
          {
            *(_DWORD *)(v45 * 4 + v42) = (*v2)[v45 + 1];
            ++v45;
            --v44;
          }
          while ( v44 );
        }
        v27 = 4 * v43;
LABEL_140:
        *(_DWORD *)(a1 + 48) = v27;
        goto LABEL_20;
      }
      v33 = v9 - 24;
      if ( v33 )
      {
        v34 = v33 - 1;
        if ( v34 )
        {
          v35 = v34 - 3;
          if ( !v35 )
          {
            if ( *(_DWORD *)(a1 + 48) >= 4u )
            {
              v14 = 0;
              if ( v2 )
                LOBYTE(v14) = *v2 != 0LL;
              goto LABEL_161;
            }
            goto LABEL_156;
          }
          v36 = v35 - 3;
          if ( !v36 )
          {
            if ( *(_DWORD *)(a1 + 48) < 4u )
              goto LABEL_156;
            **(_DWORD **)(a1 + 40) = 0;
            if ( !v2 )
              goto LABEL_28;
            v38 = v2[2];
            if ( !v38 )
              goto LABEL_28;
            v22 = v38[2];
            goto LABEL_43;
          }
          if ( v36 != 1 )
            goto LABEL_179;
          if ( v2 )
          {
            v37 = *((unsigned __int16 *)v2 + 33);
            if ( *(_DWORD *)(a1 + 48) < v37 )
              goto LABEL_156;
            if ( (_WORD)v37 )
              memmove(*(void **)(a1 + 40), v2[9], *((unsigned __int16 *)v2 + 33));
            v27 = *((unsigned __int16 *)v2 + 33);
            goto LABEL_140;
          }
          goto LABEL_65;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_156;
        if ( !v2 )
          goto LABEL_160;
        v39 = *((unsigned __int8 *)v2 + 44);
LABEL_128:
        v25 = v39 >> 6;
        goto LABEL_97;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_155;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_156;
      if ( !v2 )
        goto LABEL_160;
      v40 = *((unsigned __int8 *)v2 + 44);
LABEL_133:
      v25 = v40 >> 5;
      goto LABEL_97;
    }
    v46 = v9 - 38;
    if ( v46 )
    {
      v47 = v46 - 2;
      if ( !v47 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_156;
        if ( !v2 )
          goto LABEL_160;
        v40 = *((unsigned __int8 *)v2 + 45);
        goto LABEL_133;
      }
      v48 = v47 - 7;
      if ( !v48 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_156;
        if ( !v2 )
          goto LABEL_160;
        v39 = *((unsigned __int8 *)v2 + 45);
        goto LABEL_128;
      }
      v49 = v48 - 3;
      if ( !v49 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) >= 4u )
        {
          if ( v2 )
          {
            v14 = *((unsigned __int8 *)v2 + 45) >> 7;
            goto LABEL_161;
          }
          goto LABEL_160;
        }
        goto LABEL_156;
      }
      if ( v49 != 1 )
        goto LABEL_179;
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_155;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_156;
      if ( !v2 )
        goto LABEL_160;
      v50 = *((unsigned __int8 *)v2 + 46);
    }
    else
    {
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_155;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_156;
      if ( !v2 )
        goto LABEL_160;
      v50 = *((unsigned __int8 *)v2 + 45);
    }
    v25 = v50 >> 2;
    goto LABEL_97;
  }
  if ( v9 == 23 )
  {
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      if ( v2 )
        v32 = *((unsigned __int8 *)v2 + 48);
      else
        v32 = 10;
      **(_DWORD **)(a1 + 40) = v32;
      goto LABEL_28;
    }
    goto LABEL_156;
  }
  if ( v9 > 10 )
  {
    v10 = v9 - 11;
    if ( v10 )
    {
      v11 = v10 - 3;
      if ( !v11 )
      {
        v12 = *(_DWORD *)(a1 + 48);
        if ( v12 )
        {
          if ( v2 )
            v13 = *((_BYTE *)v2 + 44) >> 2;
          else
            v13 = *(_BYTE *)(v4[5] + 8) >> 1;
          LOBYTE(v14) = v13 & 1;
          v15 = v12 < 4;
          goto LABEL_18;
        }
        goto LABEL_156;
      }
      v28 = v11 - 5;
      if ( v28 )
      {
        v29 = v28 - 2;
        if ( v29 )
        {
          if ( v29 == 1 )
          {
            if ( *(_WORD *)(v4[5] + 4) != 6 )
            {
              if ( *(_DWORD *)(a1 + 48) >= 4u )
              {
                if ( v2 )
                  v8 = *((unsigned __int8 *)v2 + 44) >> 7;
                **(_DWORD **)(a1 + 40) = v8;
                goto LABEL_28;
              }
              goto LABEL_156;
            }
LABEL_155:
            v5 = -1073741811;
            goto LABEL_20;
          }
LABEL_179:
          v5 = -1073741637;
LABEL_20:
          if ( v2 )
          {
            _InterlockedAdd((volatile signed __int32 *)v2 + 30, 0xFFFFFFFF);
            KeLowerIrql(v6);
          }
          goto LABEL_22;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) >= 4u )
        {
          if ( v2 )
          {
            v25 = *((unsigned __int8 *)v2 + 44) >> 4;
            goto LABEL_97;
          }
          goto LABEL_160;
        }
      }
      else
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) >= 4u )
        {
          if ( v2 )
          {
            v25 = *((unsigned __int8 *)v2 + 44) >> 3;
            goto LABEL_97;
          }
          goto LABEL_160;
        }
      }
      goto LABEL_156;
    }
    if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
      goto LABEL_155;
    v30 = *(_DWORD *)(a1 + 48);
    if ( !v30 )
      goto LABEL_156;
    if ( v30 < 4 )
    {
      if ( v2 )
        v14 = (*((unsigned __int8 *)v2 + 44) >> 1) & 1;
      else
        LOBYTE(v14) = 1;
      v16 = *(int **)(a1 + 40);
      goto LABEL_19;
    }
    if ( !v2 )
    {
      v14 = 1;
      goto LABEL_161;
    }
    v31 = *((unsigned __int8 *)v2 + 44);
LABEL_96:
    v25 = v31 >> 1;
    goto LABEL_97;
  }
  if ( v9 == 10 )
  {
    if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
      goto LABEL_155;
    v23 = *(_DWORD *)(a1 + 48);
    if ( !v23 )
      goto LABEL_156;
    if ( !v2 || *((_WORD *)v2 + 20) == 0xFFFF )
      LOBYTE(v14) = 1;
    else
      LOBYTE(v14) = *((_BYTE *)v2 + 40);
    goto LABEL_50;
  }
  v18 = v9 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( !v19 )
    {
      v24 = *(_WORD *)(v4[5] + 4);
      if ( v24 == 6 || v24 == 17 )
        goto LABEL_155;
      if ( *(_DWORD *)(a1 + 48) >= 4u )
      {
        if ( v2 )
        {
          LOBYTE(v25) = *((_BYTE *)v2 + 44);
LABEL_97:
          v14 = v25 & 1;
LABEL_161:
          v16 = *(int **)(a1 + 40);
LABEL_27:
          *v16 = v14;
LABEL_28:
          *(_DWORD *)(a1 + 48) = 4;
          goto LABEL_20;
        }
LABEL_160:
        v14 = 0;
        goto LABEL_161;
      }
LABEL_156:
      v5 = -1073741789;
      goto LABEL_20;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 != 5 )
          goto LABEL_179;
        if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
          goto LABEL_155;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_156;
        **(_DWORD **)(a1 + 40) = 0;
        if ( !v2 || !v2[1] )
          goto LABEL_28;
        v22 = *((_DWORD *)v2 + 26);
LABEL_43:
        **(_DWORD **)(a1 + 40) = v22;
        goto LABEL_28;
      }
      v23 = *(_DWORD *)(a1 + 48);
      if ( !v23 )
        goto LABEL_156;
      if ( !v2 || *((_WORD *)v2 + 21) == 0xFFFF )
        LOBYTE(v14) = *((_BYTE *)CompartmentById + 96);
      else
        LOBYTE(v14) = *((_BYTE *)v2 + 42);
    }
    else
    {
      v23 = *(_DWORD *)(a1 + 48);
      if ( !v23 )
        goto LABEL_156;
      if ( v2 )
        LOBYTE(v14) = *((_BYTE *)v2 + 49);
      else
        LOBYTE(v14) = 0;
    }
LABEL_50:
    v15 = v23 < 4;
LABEL_18:
    v16 = *(int **)(a1 + 40);
    if ( v15 )
    {
LABEL_19:
      *(_BYTE *)v16 = v14;
      *(_DWORD *)(a1 + 48) = 1;
      goto LABEL_20;
    }
    v14 = (unsigned __int8)v14;
    goto LABEL_27;
  }
  if ( v2 )
  {
    v26 = *((unsigned __int16 *)v2 + 26);
    if ( *(_DWORD *)(a1 + 48) < v26 )
      goto LABEL_156;
    if ( (_WORD)v26 )
      memmove(*(void **)(a1 + 40), v2[7], *((unsigned __int16 *)v2 + 26));
    v27 = *((unsigned __int16 *)v2 + 26);
    goto LABEL_140;
  }
LABEL_65:
  *(_DWORD *)(a1 + 48) = 0;
LABEL_22:
  if ( _InterlockedExchangeAdd(CompartmentById + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(CompartmentById);
  return v5;
}
