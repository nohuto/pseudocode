/*
 * XREFs of ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callers:
 *     ?GrepCreateColorTransform@@YAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 *     _guard_dispatch_icall
 */

struct HOBJ__ *__fastcall COLORTRANSFORMOBJ::hCreate(
        COLORTRANSFORMOBJ *this,
        struct XDCOBJ *a2,
        struct tagLOGCOLORSPACEW *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        void *a8,
        unsigned int a9)
{
  struct HOBJ__ *v9; // rdi
  __int64 v10; // r15
  __int64 v13; // rbx
  struct Gre::Base::SESSION_GLOBALS *v14; // r13
  struct OBJECT *Object; // r12
  __int64 v16; // r9
  __int64 (__fastcall *v17)(_QWORD, struct tagLOGCOLORSPACEW *, void *, _QWORD, void *, unsigned int, void *, unsigned int, _DWORD); // r10
  __int64 v18; // rbx
  _QWORD *v19; // rax
  _BYTE v21[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h]
  char v23; // [rsp+80h] [rbp-88h]
  _BYTE v24[208]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+170h] [rbp+68h] BYREF
  struct tagLOGCOLORSPACEW *v26; // [rsp+178h] [rbp+70h]
  void *v27; // [rsp+180h] [rbp+78h]

  v27 = a4;
  v26 = a3;
  v9 = 0LL;
  v10 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  v25 = v13;
  if ( v13 )
  {
    v14 = Gre::Base::Globals(this);
    Object = (struct OBJECT *)AllocateObject((__int64)v14, 32LL, 14LL);
    if ( Object )
    {
      memset(&v21[8], 0, 32);
      PushThreadGuardedObject(
        (__int64)&v21[8],
        (__int64)&v21[8],
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v16) = 14;
      v22 = 0LL;
      v23 = 0;
      v9 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)&v21[8], v14, Object, v16, 2u);
      if ( v9 )
      {
        *((_QWORD *)this + 4) = Object;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v24, (struct PDEVOBJ *)&v25);
        v17 = *(__int64 (__fastcall **)(_QWORD, struct tagLOGCOLORSPACEW *, void *, _QWORD, void *, unsigned int, void *, unsigned int, _DWORD))(v13 + 3192);
        if ( v17 )
        {
          v18 = v17(*(_QWORD *)(v13 + 1784), v26, v27, a5, a6, a7, a8, a9, 0);
          v10 = v18;
          if ( v18 )
          {
            *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = v18;
            v19 = (_QWORD *)Win32AllocPoolZInit(16LL, 1650745671LL);
            if ( v19 )
            {
              *v19 = v9;
              v19[1] = *(_QWORD *)(*(_QWORD *)a2 + 2080LL);
              *(_QWORD *)(*(_QWORD *)a2 + 2080LL) = v19;
            }
          }
        }
        else
        {
          EngSetLastError(0x57u);
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24);
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)&v21[8]);
      if ( v9 )
      {
        if ( !v10 )
        {
          *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
          COLORTRANSFORMOBJ::bDelete(this, a2);
          return 0LL;
        }
      }
      else
      {
        FreeObject((__int64)v14, (__int64)Object, 14LL);
      }
    }
    else
    {
      EngSetLastError(8u);
    }
  }
  return v9;
}
