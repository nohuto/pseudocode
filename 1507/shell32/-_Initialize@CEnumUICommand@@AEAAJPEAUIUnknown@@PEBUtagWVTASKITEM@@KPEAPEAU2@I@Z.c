/*
 * XREFs of ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x18022EEC8
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18022E748 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumUICommand::_Initialize(
        __int64 SecuritySet,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        unsigned int a4,
        struct IUnknown **a5,
        unsigned int a6)
{
  HDPA v9; // rax
  unsigned __int64 v10; // r15
  int v11; // esi
  unsigned int v12; // ebx
  _QWORD *v13; // r12
  unsigned int i; // r14d
  struct IUnknown *v15; // rcx

  IUnknown_Set((IUnknown **)(SecuritySet + 24), a2);
  v9 = g_pfn_DPA_Create(a4);
  v10 = 0LL;
  *(_QWORD *)(SecuritySet + 32) = v9;
  if ( v9 )
  {
    v11 = 0;
    v12 = 0;
    if ( a4 )
    {
      while ( v11 >= 0 )
      {
        v11 = -2147024882;
        if ( DPA_InsertPtr(*(HDPA *)(SecuritySet + 32), 0x7FFFFFFF, (char *)a3 + 72 * v12) != -1 )
          v11 = 0;
        if ( ++v12 >= a4 )
        {
          if ( v11 < 0 )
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
        v13 = (_QWORD *)(SecuritySet + 40);
        *(_QWORD *)(SecuritySet + 40) = 0LL;
        if ( is_mul_ok(a6, 8uLL) )
        {
          v11 = CTLocalAllocPolicy::Alloc((void *)a6, 64, 8LL * a6, (void **)(SecuritySet + 40));
          if ( v11 >= 0 )
          {
            for ( i = 0; i < a6; ++i )
            {
              v15 = a5[v10 / 8];
              if ( !v15 )
                break;
              *(_QWORD *)(v10 + *v13) = v15;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + *v13) + 8LL))(*(_QWORD *)(v10 + *v13));
              v10 += 8LL;
            }
            *(_DWORD *)(SecuritySet + 48) = i;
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
