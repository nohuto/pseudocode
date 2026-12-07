/*
 * XREFs of ?CurateVPR@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     CurateVpr
 * Callees:
 *     ?CalculateCapacity@VIDMM_LINEAR_POOL@@QEAA_KXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     McTemplateK0phhhqqx_EtwWriteTransfer
 *     McTemplateK0phhhxxqqx_EtwWriteTransfer
 *     Percentagex100
 */

void __fastcall VIDMM_SEGMENT::CurateVPR(VIDMM_SEGMENT *this)
{
  VIDMM_LINEAR_POOL **v2; // r12
  _WORD *v3; // rbx
  __int64 *v4; // r14
  unsigned __int64 *v5; // r15
  __int64 *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rax
  unsigned int v13; // r15d
  unsigned __int64 v14; // rdi
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rbx
  unsigned __int64 v21; // [rsp+20h] [rbp-78h]
  __int16 v22; // [rsp+20h] [rbp-78h]
  unsigned __int64 v23; // [rsp+20h] [rbp-78h]
  struct _VIDSCH_SYNC_OBJECT *v24; // [rsp+28h] [rbp-70h]
  __int16 v25; // [rsp+28h] [rbp-70h]
  unsigned __int8 v26; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 464) )
  {
    *((_BYTE *)this + 464) = 1;
    v2 = (VIDMM_LINEAR_POOL **)((char *)this + 256);
    v3 = (_WORD *)((char *)this + 68);
    v4 = (__int64 *)((char *)this + 8);
    v5 = (unsigned __int64 *)((char *)this + 448);
    v6 = (__int64 *)((char *)this + 456);
    if ( (byte_14008C2C1 & 0x20) != 0 )
    {
      VIDMM_LINEAR_POOL::CalculateCapacity(*v2);
      Percentagex100(*v6, *v5);
      Percentagex100((unsigned int)dword_14008C654, (unsigned int)dword_14008C658);
      v3 = (_WORD *)((char *)this + 68);
      v25 = *((_WORD *)this + 36);
      v22 = *((_WORD *)this + 34);
      McTemplateK0phhhxxqqx_EtwWriteTransfer(v8, v7, v9, *(_QWORD *)(*v4 + 24), v22, v25);
    }
    v10 = *v5;
    v11 = *v6;
    if ( v11 < *v5 * (unsigned int)dword_14008C654 / (unsigned int)dword_14008C658 )
    {
      v12 = VIDMM_LINEAR_POOL::CalculateCapacity(*v2);
      v13 = dword_14008C65C;
      v14 = v10 - v11;
      if ( v12 < (unsigned int)dword_14008C65C * v14 / (unsigned int)dword_14008C660 )
      {
        v26 = 0;
        v27 = 0LL;
        if ( (byte_14008C2C1 & 0x20) != 0 )
        {
          Percentagex100(v12, v14);
          Percentagex100(v13, v15);
          LOWORD(v24) = *((_WORD *)this + 36);
          LOWORD(v21) = *v3;
          McTemplateK0phhhqqx_EtwWriteTransfer(v17, v16, v18, *(_QWORD *)(*v4 + 24), v21, v24);
        }
        VIDMM_GLOBAL::StartPreparation(*v4, 0xFFFFFFFF, 0LL, 0LL, 0x7Eu);
        v20 = (int)VIDMM_GLOBAL::MoveResources(
                     (VIDMM_GLOBAL *)*v4,
                     v19,
                     0,
                     (__int64)this,
                     v23,
                     0,
                     *((_QWORD *)this + 54),
                     *((_QWORD *)this + 55),
                     1,
                     &v26,
                     &v27);
        VIDMM_GLOBAL::EndPreparation((VIDMM_GLOBAL *)*v4, 0xFFFFFFFF, 0LL, 0, 0LL, 0LL);
        if ( (int)v20 < 0 )
        {
          WdLogSingleEntry3(3LL, v20, v27, v26);
          WdLogGlobalForLineNumber = 6840;
        }
      }
    }
  }
}
