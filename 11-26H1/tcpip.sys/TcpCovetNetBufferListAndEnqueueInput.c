/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput
 * Callers:
 *     TcpDeliverReceive
 * Callees:
 *     _guard_dispatch_icall
 *     PplAllocateFromLookasideList
 *     PplpLazyInitializeLookasideList
 *     TcpBuildMdlChain
 *     TcpDestroyMdlChain
 *     TcpEnqueueTcbInput
 *     TcpNetBufferListChainDelay
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5)
{
  _QWORD *v5; // rax
  unsigned __int64 v10; // r12
  bool v11; // zf
  unsigned __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rdi
  __int64 v24; // r9
  int v25; // edx
  int v26; // eax
  unsigned int v27; // r8d
  __int64 v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 *v34; // rsi
  int v35; // edi
  __int64 v36; // rcx
  __int64 *v37; // r13
  __int64 v38; // rdx
  __int64 v39; // rdx
  _LOOKASIDE_LIST_EX *v40; // rsi
  char *v41; // rax
  int v42; // eax
  _QWORD *v43; // rcx
  __int64 v44; // r9
  _QWORD *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  _QWORD *i; // rdi
  _QWORD *v49; // rax
  __int64 v50; // rax
  __int64 v51; // r12
  __int64 v52; // [rsp+20h] [rbp-51h]
  __int64 v53; // [rsp+28h] [rbp-49h]
  __int64 v54; // [rsp+28h] [rbp-49h]
  _QWORD *v55; // [rsp+40h] [rbp-31h] BYREF
  _QWORD *v56; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-21h]
  __int64 v58; // [rsp+58h] [rbp-19h] BYREF
  __int64 v59; // [rsp+60h] [rbp-11h] BYREF
  __int64 v60; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v61; // [rsp+70h] [rbp-1h]
  __int64 v62; // [rsp+78h] [rbp+7h]
  __int64 v63; // [rsp+80h] [rbp+Fh]
  unsigned int v64; // [rsp+E0h] [rbp+6Fh] BYREF
  int v65; // [rsp+E8h] [rbp+77h] BYREF

  v5 = TcpAllocHooksDispatch;
  v56 = 0LL;
  v60 = 0LL;
  v64 = 0;
  v65 = 0;
  v59 = 0LL;
  if ( TcpAllocHooksDispatch )
  {
    v10 = 4096LL;
  }
  else
  {
    v10 = 4032LL;
  }
  v11 = (*(_DWORD *)(a3 + 136) & 0x10000000) == 0;
  v12 = v10;
  v55 = (_QWORD *)v10;
  *a4 = 0LL;
  if ( !v11 )
  {
    *(_QWORD *)a3 = 0LL;
    v22 = *(_QWORD *)(a2 + 64);
    if ( v22 )
    {
      if ( *(_QWORD *)(v22 + 8) )
      {
        **(_QWORD **)(v22 + 16) = a3;
      }
      else
      {
        *(_QWORD *)(v22 + 8) = a3;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a3;
    }
    else
    {
      for ( i = (_QWORD *)(a2 + 40); *i; i = (_QWORD *)*i )
      {
        ;
      }
      v49 = PplAllocateFromLookasideList(TcpInputPool);
      *i = v49;
      if ( v49 )
      {
        *(_QWORD *)(a2 + 64) = v49;
        *v49 = 0LL;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = a3;
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a3;
        *a4 = *(unsigned int *)(*(_QWORD *)(a3 + 8) + 24LL);
        return 0LL;
      }
    }
    *a4 = *(unsigned int *)(*(_QWORD *)(a3 + 8) + 24LL);
    return 0LL;
  }
  v13 = *(_QWORD *)(a2 + 64);
  if ( v13 )
  {
    v29 = *(_QWORD *)(v13 + 16);
    if ( v29 )
    {
      if ( *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v29 + 80) == TcpDelayedDeliveryCompletionRoutine )
      {
        v30 = *(_QWORD *)(v29 + 8);
        v63 = v30;
        if ( *(_DWORD *)(v30 + 40) < 0x20000u )
        {
          v31 = *(_QWORD *)(v29 + 112);
          v56 = (_QWORD *)v31;
          if ( v30 )
          {
            v32 = *(_QWORD *)(a3 + 8);
            v57 = 0;
            v24 = *(unsigned int *)(v32 + 24);
            v60 = *(_QWORD *)(v32 + 8);
            v65 = *(_DWORD *)(v32 + 16);
            v33 = *(_DWORD *)(v31 + 40);
            v58 = v24;
            if ( v33 >= (unsigned int)v10 )
            {
              goto LABEL_50;
            }
            v64 = v33;
            *(_DWORD *)(v31 + 40) = v10;
            v57 = v33;
            if ( !v64 )
            {
              goto LABEL_50;
            }
            v34 = 0LL;
            v23 = 0LL;
            if ( v24 + (unsigned __int64)v64 > v10 )
            {
              if ( v64 )
              {
                v35 = v64 + v24 - v10;
                goto LABEL_42;
              }
LABEL_50:
              v35 = v24;
LABEL_42:
              v36 = *(_QWORD *)(a1 + 848);
              v37 = (__int64 *)&v55;
              v38 = (unsigned int)(a5 + 1);
              v62 = v36;
              v61 = a5 + 1;
              v55 = 0LL;
              while ( 1 )
              {
                if ( TcpAllocHooksDispatch )
                {
                  v47 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64))*TcpAllocHooksDispatch)(
                          4096LL,
                          v36,
                          v12);
                  *v37 = v47;
                  v34 = (__int64 *)v47;
                  if ( !v47 )
                  {
                    v43 = v55;
                    if ( !v55 )
                    {
                      goto LABEL_53;
                    }
                    goto LABEL_66;
                  }
                  v42 = -4096;
                }
                else
                {
                  v39 = v38 << 7;
                  v40 = (_LOOKASIDE_LIST_EX *)((char *)TcpDelayedDeliveryMdlPool + (v39 | 0x40));
                  if ( !*((_BYTE *)TcpDelayedDeliveryMdlPool + v39 + 176) )
                  {
                    PplpLazyInitializeLookasideList(
                      (__int64)TcpDelayedDeliveryMdlPool,
                      (__int64)TcpDelayedDeliveryMdlPool + (v39 | 0x40));
                  }
                  v41 = (char *)ExAllocateFromLookasideListEx(v40);
                  if ( !v41 )
                  {
                    v43 = v55;
                    if ( !v55 )
                    {
                      goto LABEL_53;
                    }
LABEL_66:
                    TcpDestroyMdlChain(v43, a5);
                    goto LABEL_53;
                  }
                  v34 = (__int64 *)(v41 - 64);
                  v42 = -4032;
                  *v37 = (__int64)v34;
                }
                v35 += v42;
                if ( v35 <= 0 )
                {
                  break;
                }
                v38 = v61;
                v37 = v34;
                v36 = v62;
              }
              v23 = v55;
              if ( v55 )
              {
                v24 = v58;
                *v56 = v55;
                if ( !v64 )
                {
                  v56 = v23;
                }
                goto LABEL_24;
              }
LABEL_53:
              if ( v64 )
              {
                *((_DWORD *)v56 + 10) = v64;
              }
              return 3221225495LL;
            }
LABEL_24:
            LOBYTE(v53) = 0;
            RtlCopyMdlToMdlIndirect((__int64)&v60, (__int64)&v65, (__int64)&v56, (__int64)&v64, v24, v53, (__int64)&v59);
            v25 = v58;
            if ( v59 == v58 )
            {
              if ( v34 )
              {
                *(_QWORD *)(v29 + 112) = v34;
              }
              v26 = v64;
              if ( !v64 )
              {
                v26 = v10;
              }
              *(_DWORD *)(*(_QWORD *)(v29 + 112) + 40LL) = v26;
              *(_DWORD *)(v63 + 24) += v25;
              if ( *(int *)(a3 + 136) < 0 )
              {
                *(_DWORD *)(v29 + 136) |= 0x80000000;
              }
              goto LABEL_31;
            }
            if ( v34 )
            {
              if ( v57 )
              {
                *(_DWORD *)(*(_QWORD *)(v29 + 112) + 40LL) = v57;
              }
              TcpDestroyMdlChain(v23, a5);
              **(_QWORD **)(v29 + 112) = 0LL;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v29 + 112) + 40LL) = v57;
            }
            return 3221225473LL;
          }
        }
      }
    }
  }
  if ( v5 )
  {
    v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64))*v5)((unsigned int)v10, *(_QWORD *)(a1 + 848), v10);
    v51 = v50;
    if ( !v50 )
    {
      return 3221225495LL;
    }
    LOBYTE(v53) = 1;
    LODWORD(v52) = (_DWORD)v55;
    v14 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)TcpDelayedDeliveryCompletionRoutine,
            0LL,
            v50,
            0LL,
            v52,
            v53);
    if ( !v14 )
    {
      ((void (__fastcall *)(__int64))TcpAllocHooksDispatch[1])(v51);
      return 3221225495LL;
    }
  }
  else
  {
    v14 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpDelayedDeliveryNblPool,
            (unsigned int)v10,
            0LL,
            0LL,
            (__int64)TcpDelayedDeliveryCompletionRoutine,
            0LL);
    if ( !v14 )
    {
      return 3221225495LL;
    }
  }
  if ( *(int *)(a3 + 136) < 0 )
  {
    *(_DWORD *)(v14 + 136) |= 0x80000000;
  }
  *(_DWORD *)(v14 + 136) |= 0x10000000u;
  v15 = *(_QWORD *)(a3 + 8);
  v16 = *(unsigned int *)(v15 + 24);
  v60 = *(_QWORD *)(v15 + 8);
  v65 = *(_DWORD *)(v15 + 16);
  v17 = *(_QWORD *)(v14 + 8);
  v56 = *(_QWORD **)(v17 + 32);
  if ( (unsigned int)v16 > (unsigned int)v55 )
  {
    v44 = *(_QWORD *)(a1 + 848);
    v58 = 0LL;
    v45 = TcpBuildMdlChain((int)v16 - (int)v55, &v58, a5, v44);
    *v56 = v45;
    if ( v45 )
    {
      v18 = v58;
      goto LABEL_11;
    }
    LOBYTE(v46) = 1;
    NetioDereferenceNetBufferList(v14, v46);
    return 3221225495LL;
  }
  v18 = *(_QWORD *)(v17 + 8);
LABEL_11:
  *(_QWORD *)(v14 + 112) = v18;
  *(_QWORD *)(v17 + 80) = 0LL;
  *(_DWORD *)(v17 + 40) = 0;
  v64 = 0;
  LOBYTE(v54) = 0;
  *(_DWORD *)(v17 + 16) = 0;
  *(_DWORD *)(v17 + 24) = v16;
  RtlCopyMdlToMdlIndirect((__int64)&v60, (__int64)&v65, (__int64)&v56, (__int64)&v64, v16, v54, (__int64)&v59);
  if ( v59 == v16 )
  {
    v20 = v64;
    v21 = *(_QWORD *)(v14 + 112);
    if ( !v64 )
    {
      v20 = (unsigned int)v55;
    }
    *(_DWORD *)(v21 + 40) = v20;
    TcpEnqueueTcbInput(v21, a2, v14, v14);
LABEL_31:
    v27 = a5;
    *(_QWORD *)a3 = 0LL;
    TcpNetBufferListChainDelay(a3, a3, v27);
    *a4 = v59;
    return 0LL;
  }
  LOBYTE(v19) = 1;
  NetioDereferenceNetBufferList(v14, v19);
  return 3221225473LL;
}
