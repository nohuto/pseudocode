/*
 * XREFs of KsepDbGetDriverShims
 * Callers:
 *     KsepGetShimsForDriver
 * Callees:
 *     KsepDbFreeDriverShims
 *     KsepDbGetDriverShimsInternal
 *     KsepPoolAllocatePaged
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     memmove
 */

__int64 __fastcall KsepDbGetDriverShims(__int64 a1, __int64 a2, unsigned int a3, void **a4, unsigned int *a5)
{
  _QWORD *v7; // rsi
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // r13
  unsigned int v11; // ebx
  unsigned int DriverShimsInternal; // eax
  __int64 v13; // r14
  __int64 v14; // rcx
  unsigned int v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-1Ch] BYREF
  void *Src; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-8h] BYREF
  char *Paged; // [rsp+A0h] [rbp+40h]

  Src = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  v17 = 0;
  v8 = 0;
  v16 = 0;
  v20 = 0LL;
  if ( !a1 || !a4 )
  {
    return 3221225485LL;
  }
  *a4 = 0LL;
  *a5 = 0;
  v9 = KseShimDatabaseOpen(&v20);
  v10 = (__int64)v20;
  v11 = v9;
  if ( v9 >= 0 )
  {
    DriverShimsInternal = KsepDbGetDriverShimsInternal(*v20, &KsepMatchMachineInfo, a1, a2, a3, &Src, &v17);
    v13 = v17;
    v11 = DriverShimsInternal;
    if ( (int)(DriverShimsInternal + 0x80000000) >= 0 && DriverShimsInternal != -1073741275 )
    {
      goto LABEL_9;
    }
    v14 = *(_QWORD *)(v10 + 56);
    if ( v14 )
    {
      v11 = KsepDbGetDriverShimsInternal(v14, &KsepMatchMachineInfo, a1, a2, a3, &v19, &v16);
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741275 )
      {
        v7 = v19;
        v8 = v16;
LABEL_9:
        if ( Src )
        {
          KsepDbFreeDriverShims(Src, v13);
        }
        if ( v7 )
        {
          KsepDbFreeDriverShims(v7, v8);
        }
        goto LABEL_13;
      }
      v7 = v19;
      v8 = v16;
    }
    if ( (_DWORD)v13 )
    {
      if ( v8 )
      {
        Paged = (char *)KsepPoolAllocatePaged(80LL * (v8 + (unsigned int)v13));
        if ( !Paged )
        {
          v11 = -1073741801;
          goto LABEL_9;
        }
        memmove(Paged, Src, 80 * v13);
        memmove(&Paged[80 * v13], v7, v8);
        *a4 = Paged;
        *a5 = v8 + v13;
      }
      else
      {
        *a4 = Src;
        *a5 = v13;
        Src = 0LL;
      }
    }
    else
    {
      if ( !v8 )
      {
        v11 = -1073741275;
        goto LABEL_9;
      }
      *a4 = v7;
      v7 = 0LL;
      *a5 = v8;
    }
    v11 = 0;
    goto LABEL_9;
  }
LABEL_13:
  if ( v10 )
  {
    KseShimDatabaseClose(v10);
  }
  return v11;
}
