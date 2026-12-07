/*
 * XREFs of ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bNeedThunk@UMPDOBJ@@QEBAHPEAX@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?CopyToClientFromUmpd@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pxo@UMPDOBJ@@QEAAHPEAPEAU_XFORMOBJ@@@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall UMPDDrvEscape(
        struct _SURFOBJ *a1,
        int a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int Length,
        void *a6)
{
  int v8; // r14d
  int v9; // r12d
  UMPDOBJ *v10; // rbx
  void *v11; // r14
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  size_t Size; // [rsp+20h] [rbp-F8h]
  unsigned int v18; // [rsp+40h] [rbp-D8h] BYREF
  int v19; // [rsp+44h] [rbp-D4h] BYREF
  int v20; // [rsp+48h] [rbp-D0h] BYREF
  struct _XFORMOBJ *v21; // [rsp+50h] [rbp-C8h] BYREF
  UMPDOBJ *v22; // [rsp+58h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-B8h] BYREF
  void *Destination; // [rsp+68h] [rbp-B0h]
  void *v25; // [rsp+70h] [rbp-A8h] BYREF
  void *v26; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-98h]
  struct _SURFOBJ *v28; // [rsp+88h] [rbp-90h]
  _DWORD v29[4]; // [rsp+90h] [rbp-88h] BYREF
  char *v30; // [rsp+A0h] [rbp-78h]
  struct _SURFOBJ *v31; // [rsp+A8h] [rbp-70h] BYREF
  int v32; // [rsp+B0h] [rbp-68h]
  unsigned int v33; // [rsp+B4h] [rbp-64h]
  void *v34; // [rsp+B8h] [rbp-60h] BYREF
  unsigned int v35; // [rsp+C0h] [rbp-58h]
  void *v36; // [rsp+C8h] [rbp-50h]

  v27 = a4;
  LODWORD(v21) = a2;
  Destination = a6;
  v28 = a1;
  v18 = -1;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v22);
  v8 = 1;
  v20 = 0;
  v9 = 0;
  v19 = 0;
  v26 = 0LL;
  v25 = 0LL;
  memset_0(v29, 0, 0x40uLL);
  v10 = v22;
  if ( !v22 )
  {
    goto LABEL_14;
  }
  if ( !*((_BYTE *)v22 + 440) )
  {
    goto LABEL_3;
  }
  if ( a3 + 7 < a3 )
  {
    goto LABEL_14;
  }
  if ( Length + 7 < Length )
  {
    goto LABEL_14;
  }
  v13 = ((a3 + 7) & 0xFFFFFFF8) + 80;
  if ( v13 < 0x50 )
  {
    goto LABEL_14;
  }
  v14 = ((a3 + 7) & 0xFFFFFFF8) + 80;
  v15 = v13 + ((Length + 7) & 0xFFFFFFF8);
  v16 = -1;
  if ( v15 >= v14 )
  {
    v16 = v15;
  }
  v23 = v16;
  if ( v15 < v14 )
  {
LABEL_14:
    XUMPDOBJ::~XUMPDOBJ((char ***)&v22);
    return 0xFFFFFFFFLL;
  }
  v8 = UMPDOBJ::bThunkLargeBitmap(v22, a1, &v26, &v25, &v20, &v19, &v23);
  v9 = v19;
LABEL_3:
  if ( v8 )
  {
    v29[1] = 24;
    LOBYTE(v29[0]) = 0;
    v30 = *(char **)v10;
    v31 = a1;
    v11 = (void *)(v27 & -(__int64)(a3 != 0));
    Destination = (void *)((unsigned __int64)Destination & -(__int64)(Length != 0));
    v32 = (int)v21;
    v33 = a3;
    v34 = v11;
    v35 = Length;
    v36 = Destination;
    if ( (_DWORD)v21 != 25 || *((int *)a1->hdev + 452) >= 0 )
    {
      goto LABEL_5;
    }
    if ( v11 )
    {
      v21 = *(struct _XFORMOBJ **)((v27 & -(__int64)(a3 != 0)) + 0x18);
      if ( (unsigned int)UMPDOBJ::pxo(v10, &v21) )
      {
        *((_QWORD *)v34 + 3) = v21;
LABEL_5:
        if ( a3 && (unsigned int)UMPDOBJ::bNeedThunk(v10, v11) && !(unsigned int)UMPDOBJ::ThunkMemBlock(v10, &v34, a3)
          || Length && (v36 = UMPDOBJ::_AllocUserMem(v10, Length, 1)) == 0LL
          || !(unsigned int)UMPDOBJ::pso(v10, (UMPDOBJ *)((char *)v10 + 64), &v31, v9)
          || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v10, v29, 0x40u, &v18, Size) == -1) )
        {
          v18 = -1;
        }
        else if ( Length )
        {
          UMPDOBJ::CopyToClientFromUmpd((char **)v10, Destination, (char *)v36, Length);
        }
      }
    }
  }
  if ( v20 )
  {
    UMPDOBJ::RestoreBitmap(v10, a1, v26, v25, Size, v9);
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v22);
  return v18;
}
