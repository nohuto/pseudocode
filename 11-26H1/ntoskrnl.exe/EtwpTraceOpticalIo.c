/*
 * XREFs of EtwpTraceOpticalIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpGetScsiPassThroughCdb
 *     EtwTraceKernelEvent
 */

void __fastcall EtwpTraceOpticalIo(int a1, int a2, __int64 a3, __int64 a4)
{
  char *v6; // r9
  char v8; // r8
  __int64 v9; // rax
  int v10; // eax
  __int16 v11; // r9
  __int128 *v12; // rax
  ULONG_PTR *ScsiPassThroughCdb; // rax
  char v14; // r9
  unsigned __int64 v15; // r10
  __int64 v16; // rax
  int v17; // eax
  bool v18; // zf
  int v19; // r8d
  __int64 v20; // rax
  int v21; // eax
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // r10d
  __int128 v27; // [rsp+30h] [rbp-29h] BYREF
  __int128 v28; // [rsp+40h] [rbp-19h]
  __int128 v29; // [rsp+50h] [rbp-9h]
  __int64 v30; // [rsp+60h] [rbp+7h]
  __int128 v31; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v32; // [rsp+78h] [rbp+1Fh]
  __int128 v33; // [rsp+88h] [rbp+2Fh] BYREF

  v30 = 0LL;
  v6 = *(char **)(a3 + 184);
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v8 = *v6;
  if ( (unsigned __int8)(*v6 - 3) <= 1u )
  {
    LODWORD(v27) = a2;
    v18 = v8 == 3;
    *(_QWORD *)&v29 = a3;
    v19 = *(_DWORD *)(a3 + 16);
    DWORD1(v27) = v19;
    *((_QWORD *)&v27 + 1) = *(unsigned int *)(a3 + 56);
    *(_QWORD *)&v28 = *((_QWORD *)v6 + 3);
    v20 = *(_QWORD *)(a3 + 152);
    *((_QWORD *)&v29 + 1) = a4;
    if ( v20 )
    {
      v21 = *(_DWORD *)(v20 + 1296);
    }
    else
    {
      v21 = -1;
    }
    LODWORD(v30) = v21;
    if ( (a1 & 0xFFFF0000) == 0x56530000 )
    {
      HIDWORD(v27) = 1;
    }
    else
    {
      v22 = a1 & 0xFFFFFF;
      if ( v22 == 5467492 || v22 == 5460546 )
      {
        HIDWORD(v27) = 2;
      }
    }
    if ( (v19 & 8) != 0 )
    {
      v23 = *(_QWORD *)(a3 + 24);
      if ( v23 )
      {
        v24 = *(_QWORD *)(v23 + 192);
        if ( v24 )
        {
          goto LABEL_35;
        }
        v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 48LL);
LABEL_34:
        if ( v24 )
        {
          goto LABEL_35;
        }
      }
    }
    else
    {
      v24 = *(_QWORD *)(a3 + 192);
      if ( v24 )
      {
LABEL_35:
        *((_QWORD *)&v28 + 1) = *(_QWORD *)(v24 + 24);
LABEL_37:
        *((_QWORD *)&v33 + 1) = 52LL;
        v11 = !v18 + 311;
        goto LABEL_38;
      }
      v25 = *(unsigned __int8 *)(a3 + 67);
      v26 = *(char *)(a3 + 66);
      if ( v25 <= v26 )
      {
        while ( 1 )
        {
          v24 = *((_QWORD *)v6 + 6);
          if ( v24 )
          {
            goto LABEL_35;
          }
          LOBYTE(v25) = v25 + 1;
          v6 += 72;
          if ( (unsigned __int8)v25 > v26 )
          {
            goto LABEL_34;
          }
        }
      }
    }
    *((_QWORD *)&v28 + 1) = 0LL;
    goto LABEL_37;
  }
  if ( v8 == 9 )
  {
LABEL_3:
    DWORD1(v31) = *(_DWORD *)(a3 + 16);
    v9 = *(_QWORD *)(a3 + 152);
    LODWORD(v31) = a2;
    *((_QWORD *)&v31 + 1) = a4;
    *(_QWORD *)&v32 = a3;
    if ( v9 )
    {
      v10 = *(_DWORD *)(v9 + 1296);
    }
    else
    {
      v10 = -1;
    }
    DWORD2(v32) = v10;
    v11 = 313;
    v12 = &v31;
    *((_QWORD *)&v33 + 1) = 28LL;
    goto LABEL_39;
  }
  if ( v8 == 14 )
  {
    ScsiPassThroughCdb = EtwpGetScsiPassThroughCdb((IRP *)a3);
    if ( ScsiPassThroughCdb )
    {
      v14 = *(_BYTE *)ScsiPassThroughCdb;
      if ( ((*(_BYTE *)ScsiPassThroughCdb - 40) & 0x7D) != 0 )
      {
        if ( v14 != 53 )
        {
          return;
        }
        goto LABEL_3;
      }
      v15 = (*((unsigned __int8 *)ScsiPassThroughCdb + 5) | (unsigned __int64)((*((unsigned __int8 *)ScsiPassThroughCdb
                                                                                + 4) | ((*((unsigned __int8 *)ScsiPassThroughCdb
                                                                                         + 3) | (*((unsigned __int8 *)ScsiPassThroughCdb
                                                                                                 + 2) << 8)) << 8)) << 8)) << 11;
      v18 = ((v14 - 40) & 0x7F) == 0;
      v11 = 312;
      if ( v18 )
      {
        v11 = 311;
      }
      DWORD1(v27) = *(_DWORD *)(a3 + 16);
      *((_QWORD *)&v27 + 1) = *(unsigned int *)(a3 + 56);
      v16 = *(_QWORD *)(a3 + 152);
      LODWORD(v27) = a2;
      *(_QWORD *)&v29 = a3;
      v28 = v15;
      *((_QWORD *)&v29 + 1) = a4;
      if ( v16 )
      {
        v17 = *(_DWORD *)(v16 + 1296);
      }
      else
      {
        v17 = -1;
      }
      LODWORD(v30) = v17;
      *((_QWORD *)&v33 + 1) = 28LL;
LABEL_38:
      v12 = &v27;
LABEL_39:
      *(_QWORD *)&v33 = v12;
      EtwTraceKernelEvent((__int64)&v33, 1u, 0x80000001, v11, 0x501803u);
    }
  }
}
