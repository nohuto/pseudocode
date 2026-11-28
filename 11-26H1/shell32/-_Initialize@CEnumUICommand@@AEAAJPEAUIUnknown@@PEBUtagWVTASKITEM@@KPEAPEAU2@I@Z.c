/*
 * XREFs of ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x18017E2A8
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18017E180 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumUICommand::_Initialize(
        CEnumUICommand *this,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        unsigned int a4,
        struct IUnknown **a5,
        unsigned int a6)
{
  HDPA v9; // rax
  void *v10; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  int inserted; // eax
  _QWORD *v14; // r14
  __int64 v15; // rsi
  struct IUnknown *v16; // rdx

  IUnknown_Set((IUnknown **)this + 3, a2);
  v9 = DPA_Create(a4);
  *((_QWORD *)this + 4) = v9;
  if ( v9 )
  {
    v11 = 0;
    v12 = 0LL;
    if ( a4 )
    {
      while ( v11 >= 0 )
      {
        inserted = DPA_InsertPtr(*((HDPA *)this + 4), 0x7FFFFFFF, (char *)a3 + 72 * v12);
        v11 = 0;
        if ( inserted == -1 )
          v11 = -2147024882;
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= a4 )
        {
          if ( inserted == -1 )
            return (unsigned int)v11;
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      if ( a6 )
      {
        v14 = (_QWORD *)((char *)this + 40);
        *((_QWORD *)this + 5) = 0LL;
        if ( is_mul_ok(a6, 8uLL) )
        {
          v11 = CTLocalAllocPolicy::Alloc(v10, 64, 8LL * a6, (void **)this + 5);
          if ( v11 >= 0 )
          {
            v15 = 0LL;
            do
            {
              v16 = a5[v15];
              if ( !v16 )
                break;
              *(_QWORD *)(*v14 + 8 * v15) = v16;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v14 + 8 * v15) + 8LL))(*(_QWORD *)(*v14 + 8 * v15));
              v15 = (unsigned int)(v15 + 1);
            }
            while ( (unsigned int)v15 < a6 );
            *((_DWORD *)this + 12) = v15;
          }
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
