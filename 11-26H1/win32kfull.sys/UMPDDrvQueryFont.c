/*
 * XREFs of ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bIsFreeHooked@@YAHPEAUDHPDEV__@@PEAVUMPDOBJ@@@Z
 *     ?CopyFromUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?UMPDMyDrvFree@@YAXPEAVUMPDOBJ@@PEAUDHPDEV__@@PEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

struct _IFIMETRICS *__fastcall UMPDDrvQueryFont(struct DHPDEV__ *a1, __int64 a2, int a3, unsigned int *a4)
{
  struct _IFIMETRICS *IFIMETRICS; // rsi
  UMPDOBJ *v9; // rbx
  void *v10; // rdi
  char v11; // si
  struct _IFIMETRICS *KernelPtr; // rax
  unsigned __int64 v13; // r8
  size_t Size; // [rsp+20h] [rbp-D8h]
  UMPDOBJ *v16; // [rsp+30h] [rbp-C8h] BYREF
  void *v17; // [rsp+38h] [rbp-C0h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD v19[4]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-88h]
  struct DHPDEV__ *v21; // [rsp+78h] [rbp-80h]
  __int64 v22; // [rsp+80h] [rbp-78h]
  int v23; // [rsp+88h] [rbp-70h]
  void *v24; // [rsp+90h] [rbp-68h]
  unsigned int v25; // [rsp+98h] [rbp-60h]
  void *v26; // [rsp+A0h] [rbp-58h]

  v17 = 0LL;
  IFIMETRICS = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v16);
  memset_0(v19, 0, 0x48uLL);
  v9 = v16;
  if ( v16 )
  {
    v19[1] = 26;
    LOBYTE(v19[0]) = 0;
    v20 = *(_QWORD *)v16;
    v21 = a1;
    v22 = a2;
    v23 = a3;
    v24 = UMPDOBJ::_AllocUserMem(v16, 4u, 1);
    v25 = 0;
    v26 = 0LL;
    if ( v24 )
    {
      LODWORD(Size) = 8;
      if ( (unsigned int)UMPDOBJ::Thunk(v9, v19, 0x48u, &v17, Size) != -1 )
      {
        UMPDOBJ::CopyFromUser((char **)v9, a4, (char *)v24, 4uLL);
        v10 = v17;
        if ( v17 )
        {
          if ( !a3 )
          {
LABEL_15:
            XUMPDOBJ::~XUMPDOBJ((char ***)&v16);
            return (struct _IFIMETRICS *)v10;
          }
          v11 = *((_BYTE *)v9 + 440);
          KernelPtr = (struct _IFIMETRICS *)v17;
          if ( v11 )
          {
            KernelPtr = (struct _IFIMETRICS *)UMPDOBJ::GetKernelPtr((char **)v9, (char *)v26);
            v13 = v25;
          }
          else
          {
            v13 = -1LL;
          }
          IFIMETRICS = ProbeAndReadIFIMETRICS(KernelPtr, v11 == 0, v13);
          if ( (unsigned int)bIsFreeHooked(a1, v9) )
          {
            memset(v18, 0, sizeof(v18));
            if ( IFIMETRICS )
            {
              PushThreadGuardedObject((__int64)v18, (__int64)IFIMETRICS, (__int64)Win32FreePool);
            }
            UMPDMyDrvFree(v9, a1, v10, *a4);
            if ( IFIMETRICS )
            {
              PopThreadGuardedObject((__int64)v18);
            }
          }
        }
        *a4 = (unsigned int)IFIMETRICS;
        v10 = IFIMETRICS;
        goto LABEL_15;
      }
    }
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v16);
  return 0LL;
}
