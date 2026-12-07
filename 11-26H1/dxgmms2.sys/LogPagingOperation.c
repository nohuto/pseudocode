/*
 * XREFs of LogPagingOperation
 * Callers:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 * Callees:
 *     McTemplateK0pptpqqx_EtwWriteTransfer
 *     McTemplateK0pptpqqxq_EtwWriteTransfer
 *     McTemplateK0pptpqxpx_EtwWriteTransfer
 *     McTemplateK0pptpqxpxx_EtwWriteTransfer
 *     McTemplateK0pptpqxq_EtwWriteTransfer
 *     McTemplateK0pptpqxqqppqqxxpqxp_EtwWriteTransfer
 *     McTemplateK0pptpqxqxqxq_EtwWriteTransfer
 *     McTemplateK0pptpqxqxqxqqq_EtwWriteTransfer
 *     McTemplateK0pptpqxxqt_EtwWriteTransfer
 *     McTemplateK0pptpqxxt_EtwWriteTransfer
 *     McTemplateK0pptpxqqx_EtwWriteTransfer
 *     McTemplateK0pptpxx_EtwWriteTransfer
 *     McTemplateK0pptpxxpq_EtwWriteTransfer
 *     McTemplateK0pptpxxqqxx_EtwWriteTransfer
 *     McTemplateK0pptpxxqqxxxqqxxx_EtwWriteTransfer
 *     McTemplateK0pptqx_EtwWriteTransfer
 */

void __fastcall LogPagingOperation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        _DWORD *a7)
{
  const EVENT_DESCRIPTOR *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // [rsp+50h] [rbp-78h]
  int v15; // [rsp+58h] [rbp-70h]

  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    switch ( *(_DWORD *)(a4 + 28) )
    {
      case 0:
        McTemplateK0pptpqxqxqxq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_DWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72),
          *(_DWORD *)(a4 + 80),
          *(_QWORD *)(a4 + 88),
          *(_DWORD *)(a4 + 96));
        break;
      case 1:
        McTemplateK0pptpxqqx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_QWORD *)(a4 + 48),
          *(_DWORD *)(a4 + 56),
          *(_DWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72));
        break;
      case 2:
        McTemplateK0pptpqqx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 48),
          *(_DWORD *)(a4 + 52),
          *(_QWORD *)(a4 + 56));
        break;
      case 3:
        McTemplateK0pptqx_EtwWriteTransfer(
          a5,
          &EventPagingOpReadPhysical,
          a3,
          a1,
          a2,
          a5,
          *(_DWORD *)(a4 + 40),
          *(_QWORD *)(a4 + 48));
        break;
      case 4:
        McTemplateK0pptqx_EtwWriteTransfer(
          a5,
          &EventPagingOpWritePhysical,
          a3,
          a1,
          a2,
          a5,
          *(_DWORD *)(a4 + 40),
          *(_QWORD *)(a4 + 48));
        break;
      case 5:
        v8 = (const EVENT_DESCRIPTOR *)&EventPagingOpMapApertureSegment;
        v15 = a6;
        v9 = *(_DWORD *)(a4 + 88);
        goto LABEL_30;
      case 6:
        McTemplateK0pptpqxxt_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 56),
          *(_QWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72),
          a6);
        break;
      case 7:
        McTemplateK0pptpqxqxqxqqq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_DWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72),
          *(_DWORD *)(a4 + 80),
          *(_QWORD *)(a4 + 88),
          *(_DWORD *)(a4 + 96),
          *(_DWORD *)(a4 + 100),
          *(_DWORD *)(a4 + 104));
        break;
      case 8:
        McTemplateK0pptpxxqqxxxqqxxx_EtwWriteTransfer(
          (__int64)a7,
          a5,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_QWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *a7,
          a7[1],
          *(_QWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72),
          *(_QWORD *)(a4 + 80),
          *(_DWORD *)(a4 + 88),
          *(_DWORD *)(a4 + 92),
          *(_QWORD *)(a4 + 96),
          *((_QWORD *)a7 + 1),
          *((_QWORD *)a7 + 2));
        break;
      case 9:
        McTemplateK0pptpxxqqxx_EtwWriteTransfer(
          (__int64)a7,
          a5,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_QWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_DWORD *)(a4 + 64),
          *a7,
          *(_QWORD *)(a4 + 72),
          *((_QWORD *)a7 + 1));
        break;
      case 0xA:
        McTemplateK0pptpqxpx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_QWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72));
        break;
      case 0xB:
        v10 = *(_DWORD *)(a4 + 120);
        v11 = 0LL;
        if ( v10 < 2 )
        {
          v12 = *(_QWORD *)(a4 + 56);
        }
        else if ( v10 == 2 )
        {
          v12 = *(_QWORD *)(a4 + 64);
          v11 = *(unsigned int *)(a4 + 56);
        }
        else
        {
          v12 = 0LL;
        }
        McTemplateK0pptpqxqqppqqxxpqxp_EtwWriteTransfer(
          a5,
          v11,
          v12,
          a1,
          a2,
          a5,
          *(_QWORD *)(a4 + 48),
          *(_DWORD *)(a4 + 40),
          v12,
          v11,
          *(_DWORD *)(a4 + 84),
          *(_QWORD *)(a4 + 72),
          *(_QWORD *)(a4 + 128),
          *(_DWORD *)(a4 + 80),
          *(_DWORD *)(a4 + 92),
          *(_QWORD *)(a4 + 96),
          *(_QWORD *)(a4 + 104),
          *(_QWORD *)(a4 + 112),
          v10,
          *(_QWORD *)(a4 + 136),
          (char)a7);
        break;
      case 0xC:
        McTemplateK0pptpqxpxx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 40),
          *(_QWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_QWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72));
        break;
      case 0xD:
        McTemplateK0pptpxxpq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_QWORD *)(a4 + 40),
          *(_QWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_DWORD *)(a4 + 64));
        break;
      case 0xF:
        McTemplateK0pptpqxq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 48),
          *(_QWORD *)(a4 + 56),
          *(_DWORD *)(a4 + 64));
        break;
      case 0x10:
        McTemplateK0pptpxx_EtwWriteTransfer(a5, a2, a3, a1, a2, a5, a3, *(_QWORD *)(a4 + 40), *(_QWORD *)(a4 + 48));
        break;
      case 0x11:
        v8 = (const EVENT_DESCRIPTOR *)&EventPagingOpMapApertureSegment2;
        v15 = a6;
        v9 = *(_DWORD *)(a4 + 96);
LABEL_30:
        McTemplateK0pptpqxxqt_EtwWriteTransfer(
          a5,
          v8,
          a3,
          a1,
          a2,
          a5,
          a3,
          *(_DWORD *)(a4 + 56),
          *(_QWORD *)(a4 + 64),
          *(_QWORD *)(a4 + 72),
          v9,
          v15);
        break;
      case 0x15:
        if ( g_Feature_IntelligentCarveout )
        {
          if ( (*(_DWORD *)(a4 + 52) & 1) != 0 )
          {
            v13 = *(_QWORD *)(a4 + 56);
          }
          else
          {
            v13 = 0LL;
          }
          v14 = *(_DWORD *)(a4 + 72);
          McTemplateK0pptpqqxq_EtwWriteTransfer(
            a5,
            v13,
            v14,
            a1,
            a2,
            a5,
            a3,
            *(_DWORD *)(a4 + 64),
            *(unsigned __int16 *)(a4 + 68),
            v13,
            v14);
        }
        break;
      default:
        return;
    }
  }
}
